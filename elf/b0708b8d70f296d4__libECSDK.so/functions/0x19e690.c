// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 DAT_003624dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019e690
// 地址：0x19e690
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019e690(undefined4 *param_1)

{
  undefined4 *__s;
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (undefined4 *)0x0) ||
     (__s = (undefined4 *)(*DAT_003624dc)(0x168), __s == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  uVar2 = *param_1;
  memset(__s,0,0x168);
  iVar1 = param_1[3];
  *__s = uVar2;
  __s[1] = param_1;
  __s[0x13] = 0;
  __s[0x14] = 0;
  __s[0x15] = 0;
  if (iVar1 == 0) {
    param_1[2] = __s;
  }
  else {
    *(undefined4 **)(iVar1 + 8) = __s;
  }
  param_1[3] = __s;
  return __s;
}
