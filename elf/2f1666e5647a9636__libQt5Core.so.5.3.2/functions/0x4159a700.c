// 功能：实现 qAddPreRoutine：设置、写入或发送数据；调用 FUN_415995de、FUN_414de02c、FUN_4159bd32、FUN_4159966c，操作全局量 DAT_4178d83c、DAT_4178d87c，根据条件分支处理，返回处理结果。
// 名称：qAddPreRoutine
// 地址：0x4159a700
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qAddPreRoutine(void (*)()) */

void qAddPreRoutine(_func_void *param_1)

{
  int iVar1;
  _func_void *local_24 [2];
  undefined1 auStack_1c [8];

  if ((-2 < DAT_4178d83c) && (local_24[0] = param_1, iVar1 = FUN_415995de(), iVar1 != 0)) {
    FUN_414de02c(auStack_1c,&DAT_4178d87c);
    if (QCoreApplication::self != 0) {
      (*local_24[0])();
    }
    FUN_4159bd32(iVar1,local_24);
    FUN_4159966c(auStack_1c);
  }
  return;
}
