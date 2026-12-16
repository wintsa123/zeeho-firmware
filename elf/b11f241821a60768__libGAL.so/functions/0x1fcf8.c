// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_AllocateSharedMemory、memset、gcoOS_CreateSignal、gcoOS_Signal、FUN_0001b13c，操作全局量 DAT_00055530、LAB_0001fe24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fcf8
// 地址：0x1fcf8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001fcf8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_178;
  undefined4 local_174;
  uint local_170;
  undefined4 local_16c;
  undefined4 local_168 [2];
  int local_160;
  uint local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_138;
  undefined4 uStack_134;

  DAT_00055530 = DAT_00055530 + 1;
  local_178 = (undefined4 *)0x0;
  local_170 = 0;
  local_174 = 0;
  local_16c = 0;
  iVar1 = gcoOS_AllocateSharedMemory(0,0x68,&local_178);
  puVar2 = local_178;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    memset(local_178 + 1,0,100);
    *puVar2 = 0x42444d43;
    iVar1 = gcoOS_CreateSignal(0,0,puVar2 + 0x15);
    if (-1 < iVar1) {
      DAT_00055530 = DAT_00055530 + 1;
      iVar1 = gcoOS_Signal(0,puVar2[0x15]);
      if (-1 < iVar1) {
        puVar2[0xe] = param_3;
        iVar1 = param_4[3];
        if (iVar1 == 1) goto LAB_0001fe24;
        do {
          local_170 = param_3;
          if (iVar1 == 2) {
            iVar1 = FUN_0001b13c(*param_4,6,0,6,&local_170,&local_16c);
            if (iVar1 != -3) {
              if ((-1 < iVar1) &&
                 (iVar1 = FUN_0001b198(local_16c,0,&local_174,&local_178), -1 < iVar1)) {
                puVar2[0xe] = local_170;
                puVar2[10] = local_16c;
                puVar2[0xc] = local_178;
                puVar2[0xd] = 0;
                goto LAB_0001fda4;
              }
              break;
            }
          }
          else {
            if (iVar1 != 0) {
LAB_0001fda4:
              puVar2[0x11] = local_170;
              *param_5 = puVar2;
              DAT_00055530 = DAT_00055530 + 1;
              return 0;
            }
            iVar1 = gcoOS_AllocateContiguous(0,1,&local_170,&local_174,&local_178);
            if (iVar1 != -3) {
              if (-1 < iVar1) {
                puVar2[0xe] = local_170;
                puVar2[10] = local_174;
                puVar2[0xc] = local_178;
                puVar2[0xd] = 0;
                goto LAB_0001fda4;
              }
              break;
            }
          }
          while( true ) {
            if (param_3 < 0x1001) {
              iVar1 = -3;
              goto LAB_0001fdc4;
            }
            iVar1 = FUN_0001fb90(param_2,param_4 + 3,puVar2);
            if (iVar1 < 0) goto LAB_0001fdc4;
            param_3 = param_3 >> 1;
            puVar2[0xe] = param_3;
            iVar1 = param_4[3];
            if (iVar1 != 1) break;
LAB_0001fe24:
            local_168[0] = 0x31;
            local_144 = 0;
            local_148 = param_3;
            iVar1 = gcoOS_DeviceControl(0,30000,local_168,0x140,local_168,0x140);
            if (iVar1 < 0) goto LAB_0001fdc4;
            if (local_160 != -3) {
              iVar1 = local_160;
              if (local_160 < 0) goto LAB_0001fdc4;
              puVar2[10] = local_140;
              puVar2[0xe] = local_148;
              puVar2[0xc] = local_138;
              puVar2[0xd] = uStack_134;
              local_170 = local_148;
              goto LAB_0001fda4;
            }
          }
        } while( true );
      }
    }
  }
LAB_0001fdc4:
  FUN_0001fc90(param_2,param_4,puVar2);
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055530 = DAT_00055530 + 1;
  return iVar1;
}
