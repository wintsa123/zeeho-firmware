// 功能：实现 xmlValidateNamesValue：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、FUN_0004c48c、FUN_0004c5a0，操作全局量 LAB_0004c7e8，根据条件分支处理，包含循环遍历。
// 名称：xmlValidateNamesValue
// 地址：0x4eb48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlValidateNamesValue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  undefined4 uStack_18;

  if (param_1 == 0) {
    return false;
  }
  local_1c = param_1;
  uStack_18 = param_3;
  uVar2 = xmlStringCurrentChar(0,param_1,&local_1c,param_4,0);
  iVar5 = local_1c;
  iVar3 = FUN_0004c48c(0,uVar2);
  if (iVar3 == 0) {
LAB_0004c7e8:
    bVar1 = false;
  }
  else {
    iVar3 = xmlStringCurrentChar(0,param_1 + iVar5,&local_1c);
    iVar5 = param_1 + iVar5 + local_1c;
    while (iVar4 = FUN_0004c5a0(0,iVar3), iVar4 != 0) {
      iVar3 = xmlStringCurrentChar(0,iVar5,&local_1c);
      iVar5 = iVar5 + local_1c;
    }
    while (iVar3 == 0x20) {
      do {
        iVar3 = xmlStringCurrentChar(0,iVar5,&local_1c);
        iVar5 = iVar5 + local_1c;
      } while (iVar3 == 0x20);
      iVar3 = FUN_0004c48c(0,iVar3);
      if (iVar3 == 0) goto LAB_0004c7e8;
      do {
        iVar3 = xmlStringCurrentChar(0,iVar5,&local_1c);
        iVar5 = iVar5 + local_1c;
        iVar4 = FUN_0004c5a0(0,iVar3);
      } while (iVar4 != 0);
    }
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}
