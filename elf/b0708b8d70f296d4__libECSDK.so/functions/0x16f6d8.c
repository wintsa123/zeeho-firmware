// 功能：实现 list_lpop：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：list_lpop
// 地址：0x16f6d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * list_lpop(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_1[2] == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = param_1[2] + -1;
      param_1[2] = iVar2;
      if (iVar2 == 0) {
        *param_1 = 0;
        param_1[1] = 0;
      }
      else {
        puVar3 = (undefined4 *)puVar1[1];
        *param_1 = puVar3;
        *puVar3 = 0;
      }
      *puVar1 = 0;
      puVar1[1] = 0;
    }
  }
  return puVar1;
}
