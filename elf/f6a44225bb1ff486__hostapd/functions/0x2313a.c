// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002faa4、FUN_000230a0、FUN_0002f9d2、FUN_0002f618、FUN_0002f842，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002313a
// 地址：0x2313a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002313a(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 auStack_e8 [204];

  *param_4 = 0;
  local_f4 = 0;
  local_f0 = 0;
  *param_3 = 0;
  *param_2 = 0;
  local_ec = 0;
  iVar1 = FUN_0002faa4(param_1,auStack_e8);
  iVar2 = FUN_000230a0(&local_f4,auStack_e8,iVar1 - (int)auStack_e8);
  if (-1 < iVar2) {
    iVar1 = FUN_0002f9d2(param_1,iVar1);
    iVar1 = FUN_000230a0(&local_f0,auStack_e8,iVar1 - (int)auStack_e8);
    if (-1 < iVar1) {
      iVar1 = FUN_0002f618(param_1,auStack_e8);
      iVar2 = FUN_000230a0(&local_ec,auStack_e8,iVar1 - (int)auStack_e8);
      if (-1 < iVar2) {
        uVar3 = FUN_0002f842(param_1,iVar1);
        uVar3 = FUN_0002f8fe(param_1,uVar3);
        iVar1 = FUN_0002f924(param_1,uVar3);
        iVar1 = iVar1 - (int)auStack_e8;
        iVar2 = FUN_000230a0(&local_f4,auStack_e8,iVar1);
        if ((-1 < iVar2) && (iVar1 = FUN_000230a0(&local_f0,auStack_e8,iVar1), -1 < iVar1)) {
          iVar1 = FUN_0002fb68(param_1,auStack_e8,200);
          iVar1 = FUN_000230a0(&local_ec,auStack_e8,iVar1 - (int)auStack_e8);
          if ((-1 < iVar1) &&
             ((iVar1 = FUN_000230d2(&local_f4,*(undefined4 *)(param_1 + 0x5a4)), -1 < iVar1 &&
              (iVar1 = FUN_000230d2(&local_f0,*(undefined4 *)(param_1 + 0x5a8)), -1 < iVar1)))) {
            iVar1 = FUN_0008151a(param_1,auStack_e8);
            iVar1 = iVar1 - (int)auStack_e8;
            iVar2 = FUN_000230a0(&local_f4,auStack_e8,iVar1);
            if ((-1 < iVar2) && (iVar1 = FUN_000230a0(&local_f0,auStack_e8,iVar1), -1 < iVar1)) {
              iVar1 = FUN_0008158a(param_1,auStack_e8);
              iVar1 = iVar1 - (int)auStack_e8;
              iVar2 = FUN_000230a0(&local_f4,auStack_e8,iVar1);
              if ((-1 < iVar2) && (iVar1 = FUN_000230a0(&local_f0,auStack_e8,iVar1), -1 < iVar1)) {
                FUN_000230d2(&local_f4,*(undefined4 *)(*(int *)(param_1 + 8) + 0x434));
                FUN_000230d2(&local_f0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x434));
                FUN_000230d2(&local_ec,*(undefined4 *)(*(int *)(param_1 + 8) + 0x438));
                *param_2 = local_f4;
                *param_3 = local_f0;
                *param_4 = local_ec;
                return 0;
              }
            }
          }
        }
      }
    }
  }
  FUN_00033dac(local_f4);
  FUN_00033dac(local_f0);
  FUN_00033dac(local_ec);
  return 0xffffffff;
}
