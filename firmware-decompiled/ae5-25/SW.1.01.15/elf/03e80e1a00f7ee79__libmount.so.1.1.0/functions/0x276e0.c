// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、vsnprintf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000276e0
// 地址：0x276e0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000276e0(int param_1,char *param_2,size_t param_3,char *param_4,undefined1 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;

  uVar3 = 0;
  if (param_1 != 0) {
    piVar1 = __errno_location();
    if (param_1 < 0) {
      param_1 = -param_1;
    }
    *piVar1 = param_1;
    if (param_2 != (char *)0x0 && param_3 != 0) {
      iVar2 = vsnprintf(param_2,param_3,param_4,&param_5);
      if (iVar2 < 0) {
        *param_2 = '\0';
      }
      param_1 = *piVar1;
    }
    if (param_1 == 0xc) {
      uVar3 = 2;
    }
    else if (param_1 == 0x16) {
      uVar3 = 1;
    }
    else {
      uVar3 = 1;
      if (param_1 != 1) {
        uVar3 = 0x20;
      }
    }
  }
  return uVar3;
}
