// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_00093608，使用字符串 "string"，并访问全局量 LAB_00095574，根据条件分支处理。
// 名称：FUN_0009552e
// 地址：0x9552e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_0009552e(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = xmlStrEqual(param_2,"string");
  if (iVar1 != 0) {
    uVar2 = xmlStrEqual(param_3,param_6);
    return uVar2;
  }
  iVar1 = xmlStrEqual(param_2,"token");
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = xmlStrEqual(param_3,param_6);
  if (iVar1 != 0) {
    return 1;
  }
  if (param_3 == 0) {
    iVar1 = 0;
    if (param_6 == 0) {
      return 0xffffffff;
    }
LAB_00095574:
    iVar3 = FUN_00093608(0,param_6);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
      goto LAB_000955a0;
    }
    if (iVar3 == 0) goto LAB_000955b4;
    iVar4 = xmlStrEqual(iVar1,iVar3);
    uVar2 = 0;
    if (iVar4 != 0) {
      uVar2 = 1;
    }
  }
  else {
    iVar1 = FUN_00093608(0,param_3);
    if (param_6 != 0) goto LAB_00095574;
    iVar3 = 0;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
LAB_000955b4:
    uVar2 = 0xffffffff;
  }
  (*xmlFree)(iVar1);
LAB_000955a0:
  if (iVar3 != 0) {
    (*xmlFree)(iVar3);
  }
  return uVar2;
}
