// 功能：实现 xmlValidateNamesValue：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、FUN_00055ac0、FUN_00055be0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlValidateNamesValue
// 地址：0x58ae0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlValidateNamesValue(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_1c [2];

  if (param_1 == 0) {
    return false;
  }
  uVar1 = xmlStringCurrentChar(0,param_1,local_1c);
  iVar4 = local_1c[0];
  iVar2 = FUN_00055ac0(0,uVar1);
  if (iVar2 != 0) {
    iVar2 = xmlStringCurrentChar(0,param_1 + iVar4,local_1c);
    iVar4 = param_1 + iVar4 + local_1c[0];
    while (iVar3 = FUN_00055be0(0,iVar2), iVar3 != 0) {
      iVar2 = xmlStringCurrentChar(0,iVar4,local_1c);
      iVar4 = iVar4 + local_1c[0];
    }
    while( true ) {
      if (iVar2 != 0x20) {
        return iVar2 == 0;
      }
      do {
        iVar2 = xmlStringCurrentChar(0,iVar4,local_1c);
        iVar4 = iVar4 + local_1c[0];
      } while (iVar2 == 0x20);
      iVar2 = FUN_00055ac0(0,iVar2);
      if (iVar2 == 0) break;
      iVar2 = xmlStringCurrentChar(0,iVar4,local_1c);
      iVar4 = iVar4 + local_1c[0];
      while (iVar3 = FUN_00055be0(0,iVar2), iVar3 != 0) {
        iVar2 = xmlStringCurrentChar(0,iVar4,local_1c);
        iVar4 = iVar4 + local_1c[0];
      }
    }
  }
  return false;
}
