// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415bf0be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415bf156
// 地址：0x415bf156
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415bf156(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar1 = FUN_415bf0be();
  if (uVar1 == 0) {
    uVar2 = (**(code **)(*param_1 + 0x20))
                      (param_1,param_2,param_3,*(code **)(*param_1 + 0x20),param_4);
    if (uVar2 == 0) {
      (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3);
    }
    else {
      uVar4 = (uVar2 & 0xffff) >> 8;
      if ((uVar4 - 0x21 < 0x5e) && (uVar5 = uVar2 & 0xff, uVar5 - 0x21 < 0x5e)) {
        if (uVar4 < 0x5f) {
          iVar6 = 0x71;
        }
        else {
          iVar6 = 0xb1;
        }
        if ((int)((uVar2 >> 8) << 0x1f) < 0) {
          if (uVar5 < 0x60) {
            iVar3 = 0x1f;
          }
          else {
            iVar3 = 0x20;
          }
        }
        else {
          iVar3 = 0x7e;
        }
        uVar1 = (iVar6 + (uVar4 - 1 >> 1)) * 0x100 | iVar3 + uVar5;
      }
    }
  }
  return uVar1;
}
