// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420564a0、FUN_42056784，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_420567e8
// 地址：0x420567e8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined1 FUN_420567e8(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  if (100000 < *param_2) {
    return true;
  }
  uVar6 = param_2[1];
  if ((int)uVar6 < 0) {
    return true;
  }
  if ((int)(100000 - *param_2) < (int)uVar6) {
    return true;
  }
  uVar5 = param_2[2];
  if (100000 < uVar5) {
    return true;
  }
  if ((int)param_2[3] < 0) {
    return true;
  }
  if ((int)(100000 - uVar5) < (int)param_2[3]) {
    return true;
  }
  uVar1 = param_2[4];
  if (100000 < uVar1) {
    return true;
  }
  uVar7 = param_2[5];
  if ((int)uVar7 < 0) {
    return true;
  }
  if ((int)(100000 - uVar1) < (int)uVar7) {
    return true;
  }
  if (100000 < param_2[6]) {
    return true;
  }
  if ((int)param_2[7] < 5) {
    return true;
  }
  if ((int)(100000 - param_2[6]) < (int)param_2[7]) {
    return true;
  }
  iVar2 = FUN_420564a0(&local_28,uVar5 - uVar1,uVar6 - uVar7,7);
  if (iVar2 != 0) {
    iVar3 = FUN_420564a0(&local_24,param_2[3] - param_2[5],*param_2 - param_2[4],7);
    iVar4 = local_24;
    iVar2 = local_28;
    if (((iVar3 != 0) &&
        (iVar3 = FUN_420564a0(&local_28,param_2[2] - param_2[4],param_2[7] - param_2[5],7),
        iVar3 != 0)) &&
       (iVar3 = FUN_420564a0(&local_24,param_2[3] - param_2[5],param_2[6] - param_2[4],7),
       iVar3 != 0)) {
      iVar3 = FUN_420564a0(&local_30,param_2[7],iVar2 - iVar4,local_28 - local_24);
      if ((iVar3 != 0) && ((int)param_2[7] < local_30)) {
        iVar3 = FUN_420564a0(&local_28,param_2[1] - param_2[5],param_2[6] - param_2[4],7);
        if (iVar3 == 0) {
          return 2;
        }
        iVar3 = FUN_420564a0(&local_24,*param_2 - param_2[4],param_2[7] - param_2[5],7);
        if (iVar3 == 0) {
          return 2;
        }
        iVar2 = FUN_420564a0(&local_2c,param_2[7],iVar2 - iVar4,local_28 - local_24);
        if ((iVar2 != 0) && ((int)param_2[7] < local_2c)) {
          iVar2 = FUN_42056784();
          iVar4 = FUN_42056784(local_30);
          iVar3 = FUN_42056784(local_2c);
          iVar3 = (iVar2 - iVar4) - iVar3;
          if ((((0 < iVar3) &&
               ((((iVar2 = FUN_420564a0(param_1,*param_2,100000,local_30), iVar2 != 0 &&
                  (iVar2 = FUN_420564a0(param_1 + 4,param_2[1],100000,local_30), iVar2 != 0)) &&
                 (iVar2 = FUN_420564a0(param_1 + 8,(100000 - *param_2) - param_2[1],100000,local_30)
                 , iVar2 != 0)) &&
                ((iVar2 = FUN_420564a0(param_1 + 0xc,param_2[2],100000,local_2c), iVar2 != 0 &&
                 (iVar2 = FUN_420564a0(param_1 + 0x10,param_2[3],100000,local_2c), iVar2 != 0))))))
              && (iVar2 = FUN_420564a0(param_1 + 0x14,(100000 - param_2[2]) - param_2[3],100000,
                                       local_2c), iVar2 != 0)) &&
             ((iVar2 = FUN_420564a0(param_1 + 0x18,param_2[4],iVar3,100000), iVar2 != 0 &&
              (iVar2 = FUN_420564a0(param_1 + 0x1c,param_2[5],iVar3,100000), iVar2 != 0)))) {
            iVar2 = FUN_420564a0(param_1 + 0x20,(100000 - param_2[4]) - param_2[5],iVar3,100000);
            return iVar2 == 0;
          }
        }
      }
      return true;
    }
  }
  return 2;
}
