// 功能：实现 xmlRegisterCharEncodingHandler：初始化、分配或创建对象并建立所需关联；调用 xmlInitCharEncodingHandlers、FUN_00030df0，使用字符串 "xmlRegisterCharEncodingHandler: NULL handler …"，并访问全局量 DAT_000f6eb0，根据条件分支处理。
// 名称：xmlRegisterCharEncodingHandler
// 地址：0x31988
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRegisterCharEncodingHandler
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_1;
  if (((DAT_000f6eb0 == 0) && (xmlInitCharEncodingHandlers(), iVar1 = DAT_000f6eb0, param_1 == 0))
     || (iVar1 == 0)) {
    FUN_00030df0(0x1771,"xmlRegisterCharEncodingHandler: NULL handler !\n",0,param_4);
    return;
  }
  if (DAT_000f6eb4 < 0x32) {
    *(int *)(DAT_000f6eb0 + DAT_000f6eb4 * 4) = param_1;
    DAT_000f6eb4 = DAT_000f6eb4 + 1;
    return;
  }
  FUN_00030df0(0x1772,"xmlRegisterCharEncodingHandler: Too many handler registered, see %s\n",
               "MAX_ENCODING_HANDLERS",param_4);
  return;
}
