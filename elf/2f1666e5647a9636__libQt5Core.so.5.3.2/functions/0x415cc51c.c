// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dabe4，使用字符串 "mime-info"，并访问全局量 DAT_416f929c，按多分支选择处理路径。
// 名称：FUN_415cc51c
// 地址：0x415cc51c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415cc51c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  switch(param_1) {
  case 0:
    FUN_414dabe4(&local_28,"mime-info");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 1;
    }
    FUN_414dabe4(&local_28,"mime-type");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 2;
    }
    break;
  case 1:
    FUN_414dabe4(&local_28,"mime-type");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 == 0) {
      return 0xc;
    }
    return 2;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xb:
    FUN_414dabe4(&local_28,"mime-type");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 2;
    }
    FUN_414dabe4(&local_28,"comment");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 3;
    }
    FUN_414dabe4(&local_28,"generic-icon");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 4;
    }
    FUN_414dabe4(&local_28,&DAT_416f929c);
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 5;
    }
    FUN_414dabe4(&local_28,&DAT_416f92a1);
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 6;
    }
    FUN_414dabe4(&local_28,"sub-class-of");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 7;
    }
    FUN_414dabe4(&local_28,"alias");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 8;
    }
    FUN_414dabe4(&local_28,"magic");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 9;
    }
    FUN_414dabe4(&local_28,"match");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 == 0) {
      return 0xb;
    }
    return 10;
  case 9:
    FUN_414dabe4(&local_28,"match");
    local_20 = local_28;
    uStack_1c = uStack_24;
    iVar1 = operator==(local_28,uStack_24,param_2);
    if (iVar1 != 0) {
      return 10;
    }
  }
  return 0xc;
}
