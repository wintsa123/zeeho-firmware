// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e11f0、FUN_000e6fc8、FUN_000e6ff4、FUN_000e2b84、FUN_000e5414，使用字符串 "/proc/self/smaps"，并访问全局量 DAT_00112e84，根据条件分支处理。
// 名称：FUN_000e7514
// 地址：0xe7514
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e7514(code *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  byte *local_38;
  undefined4 local_34;
  int local_30;
  byte *local_2c [2];

  bVar5 = false;
  local_38 = (byte *)0x0;
  local_34 = 0;
  local_30 = 0;
  iVar2 = FUN_000e11f0("/proc/self/smaps",&local_38,&local_34,&local_30,0x4000000,0);
  if (iVar2 != 0) {
    local_2c[0] = local_38;
    if (local_38 < local_38 + local_30) {
      uVar6 = 0;
      pbVar4 = local_38;
      do {
        local_2c[0] = pbVar4;
        uVar3 = FUN_000e6fc8(*pbVar4);
        if (uVar3 < 0x10) {
          uVar6 = FUN_000e6ff4(local_2c,0x10);
          while( true ) {
            bVar1 = *local_2c[0];
            bVar7 = 0x2e < bVar1;
            if (bVar1 != 0x2f) {
              bVar7 = 9 < bVar1;
            }
            bVar5 = bVar1 == 0x2f;
            if (!bVar7 || (bVar1 == 0x2f || bVar1 == 10)) break;
            local_2c[0] = local_2c[0] + 1;
          }
        }
        else {
          iVar2 = FUN_000e2b84(pbVar4,&DAT_00112e84,4);
          if (iVar2 == 0) {
            while( true ) {
              uVar8 = FUN_000e6fc8(*local_2c[0],local_2c[0] + 1);
              if ((uint)uVar8 < 10) break;
              local_2c[0] = (byte *)((ulonglong)uVar8 >> 0x20);
            }
            iVar2 = FUN_000e6ff4(local_2c,10);
            (*param_1)(uVar6,iVar2 << 10,bVar5,param_2,param_3);
          }
        }
        do {
          pbVar4 = local_2c[0] + 1;
          bVar1 = *local_2c[0];
          local_2c[0] = pbVar4;
        } while (bVar1 != 10);
      } while (pbVar4 < local_38 + local_30);
    }
    FUN_000e5414(local_38,local_34);
  }
  return;
}
