// 功能：实现 gcoBUFFER_Construct：处理相关业务逻辑；调用 gcoOS_Allocate、gcoHAL_GetHardwareType、FUN_0002ea44、FUN_0001fcf8、FUN_0001feec，操作全局量 DAT_00055530、LAB_000201d0，根据条件分支处理，包含循环遍历。
// 名称：gcoBUFFER_Construct
// 地址：0x200c4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBUFFER_Construct(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 *local_2c;
  int local_28;
  int local_24;

  local_2c = (undefined4 *)0x0;
  DAT_00055530 = DAT_00055530 + 1;
  iVar1 = gcoOS_Allocate(0,0x54,&local_2c);
  puVar2 = local_2c;
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 0x52465542;
    local_2c[1] = param_1;
    local_2c[4] = param_3;
    local_2c[3] = param_5;
    local_2c[9] = 0;
    local_2c[10] = 0;
    local_2c[0xb] = 0;
    local_2c[5] = param_4;
    local_2c[8] = 0;
    local_2c[0x11] = 0;
    local_2c[7] = 8;
    iVar1 = gcoHAL_GetHardwareType(0,&local_24);
    if (-1 < iVar1) {
      if (local_24 != 2) {
        param_2 = 0;
      }
      puVar2[2] = param_2;
      iVar1 = gcoOS_Allocate(0,0x20000,puVar2 + 0x13);
      if (-1 < iVar1) {
        puVar2[0x12] = 0;
        puVar2[0x14] = 0;
        iVar1 = FUN_0002ea44(puVar2[2],puVar2 + 0xc,puVar2 + 0xd,puVar2 + 0xe,puVar2 + 0xf);
        if (-1 < iVar1) {
          iVar3 = 2;
          puVar2[0x10] = puVar2[0xd] + puVar2[0xe] + puVar2[0xc];
          do {
            iVar1 = FUN_0001fcf8(0,puVar2[2],param_4,puVar2 + 0xc,&local_28);
            if (iVar1 < 0) goto LAB_000201d0;
            if (puVar2[9] == 0) {
              puVar2[9] = local_28;
              *(int *)(local_28 + 0x60) = local_28;
              *(int *)(local_28 + 100) = local_28;
            }
            else {
              *(undefined4 *)(local_28 + 0x60) = *(undefined4 *)(puVar2[9] + 0x60);
              iVar1 = puVar2[9];
              *(int *)(local_28 + 100) = iVar1;
              *(int *)(*(int *)(iVar1 + 0x60) + 100) = local_28;
              *(int *)(puVar2[9] + 0x60) = local_28;
            }
            bVar4 = iVar3 != 1;
            iVar3 = 1;
          } while (bVar4);
          puVar2[6] = 2;
          iVar1 = FUN_0001feec(puVar2);
          if (-1 < iVar1) {
            *param_6 = puVar2;
            DAT_00055530 = DAT_00055530 + 1;
            return 0;
          }
        }
      }
    }
  }
LAB_000201d0:
  gcoBUFFER_Destroy(puVar2);
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055530 = DAT_00055530 + 1;
  return iVar1;
}
