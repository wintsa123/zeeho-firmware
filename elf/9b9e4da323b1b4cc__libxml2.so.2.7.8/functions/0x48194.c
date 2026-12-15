// 功能：实现 xmlRegisterInputCallbacks：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000d6e20、DAT_000d6e2c，根据条件分支处理，读写参数对象字段。
// 名称：xmlRegisterInputCallbacks
// 地址：0x48194
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegisterInputCallbacks
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_000d6e20 < 0xf) {
    iVar1 = DAT_000d6e20 * 0x10;
    *(undefined4 *)(&DAT_000d6e2c + iVar1) = param_3;
    *(undefined4 *)(&DAT_000d6e30 + iVar1) = param_4;
    *(undefined4 *)(&DAT_000d6e24 + iVar1) = param_1;
    *(undefined4 *)(&DAT_000d6e28 + iVar1) = param_2;
    DAT_000d6e1c = 1;
    DAT_000d6e20 = DAT_000d6e20 + 1;
  }
  return;
}
