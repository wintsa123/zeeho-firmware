// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41db1478、FUN_41dbf290、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_41e5fc08、DAT_41e6467c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41db3100
// 地址：0x41db3100
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41db3100(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  code *local_20e0;
  int *piStack_20dc;
  undefined4 local_20d0 [4];
  undefined1 *local_20c0;
  undefined1 *local_20bc;
  undefined1 *local_20b8;
  int local_2094;
  undefined4 local_2088;
  undefined4 local_2064;
  undefined4 *local_2038;
  int *local_2030;
  undefined1 auStack_2020 [8192];

  if (param_1[0x1b] == 0) {
    param_1[0x1b] = -1;
  }
  else if (param_1[0x1b] != -1) {
    return 0xffffffff;
  }
  local_2094 = param_1[0xf];
  local_20b8 = auStack_2020 + 0x2000;
  local_20c0 = auStack_2020;
  local_20d0[0] = 0xfbad8004;
  local_2064 = 0xffffffff;
  local_2038 = &DAT_41e5fc08;
  local_2088 = 0;
  local_20bc = local_20c0;
  local_2030 = param_1;
  uVar2 = FUN_41db1478(local_20d0);
  iVar1 = DAT_41e6467c;
  if (DAT_41e6467c == 0) {
    local_20e0 = funlockfile;
    piStack_20dc = param_1;
    if (-1 < *param_1 << 0x10) goto LAB_41db3184;
LAB_41db324c:
    iVar5 = (int)local_20bc - (int)local_20c0;
    if (iVar5 < 1) goto LAB_41db31fa;
LAB_41db31c2:
    iVar4 = param_1[0x26];
    if (0x5e7 < iVar4 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    iVar4 = (**(code **)(iVar4 + 0x1c))(param_1,local_20c0,iVar5);
    if (iVar5 != iVar4) {
      uVar2 = 0xffffffff;
    }
  }
  else {
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(&local_20e0,funlockfile,param_1);
    if (*param_1 << 0x10 < 0) goto LAB_41db324c;
LAB_41db3184:
    piVar3 = (int *)param_1[0x12];
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar3[2] != iVar5 + -0x4c0) {
      do {
        ExclusiveAccess(piVar3);
        bVar6 = *piVar3 == 0;
        if (!bVar6) goto LAB_41db31aa;
        bVar6 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar6);
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_41db31aa:
      if (!bVar6) {
        FUN_41dc3328();
      }
      piVar3 = (int *)param_1[0x12];
      piVar3[2] = iVar5 + -0x4c0;
    }
    iVar5 = (int)local_20bc - (int)local_20c0;
    piVar3[1] = piVar3[1] + 1;
    if (0 < iVar5) goto LAB_41db31c2;
  }
  if (-1 < *param_1 << 0x10) {
    piVar3 = (int *)param_1[0x12];
    iVar5 = piVar3[1];
    piVar3[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      piVar3[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar6 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar6);
      *piVar3 = 0;
      if (1 < iVar5) {
        FUN_41d88d10(piVar3,0x81,1);
      }
    }
  }
LAB_41db31fa:
  if (iVar1 != 0) {
    (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(&local_20e0,0);
  }
  return uVar2;
}
