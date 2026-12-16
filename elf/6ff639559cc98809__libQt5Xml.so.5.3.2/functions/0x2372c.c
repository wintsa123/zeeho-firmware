// 功能：实现 prefix：处理相关业务逻辑；调用 QXmlNamespaceSupport::prefix、FUN_00021b1a、FUN_00021b64、FUN_00029aa4、FUN_00021d28，操作全局量 DAT_0002b307，根据条件分支处理，包含循环遍历。
// 名称：prefix
// 地址：0x2372c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlNamespaceSupport::prefix(QString const&) const */

QString * QXmlNamespaceSupport::prefix(QString *param_1)

{
  int iVar1;
  int iVar2;
  int *in_r1;
  QString *in_r2;
  undefined4 in_r3;
  int local_24;
  QString *local_20;
  undefined4 uStack_1c;

  local_24 = *(int *)(*in_r1 + 4);
  if (*(int *)(local_24 + 0xc) == 0) {
    local_24 = local_24 + 8;
  }
  else {
    local_24 = *(int *)(local_24 + 0x14);
  }
  local_20 = in_r2;
  uStack_1c = in_r3;
  do {
    iVar2 = local_24;
    if (local_24 == *(int *)(*in_r1 + 4) + 8) {
      FUN_00021b1a(&local_20,&DAT_0002b307);
      FUN_00021b64(param_1,local_20,uStack_1c);
      return param_1;
    }
    FUN_00029aa4(&local_24);
    iVar1 = operator==((QString *)(iVar2 + 0x10),in_r2);
  } while ((iVar1 == 0) || (iVar2 = *(int *)(iVar2 + 0xc), *(int *)(iVar2 + 4) == 0));
  *(int *)param_1 = iVar2;
  FUN_00021d28();
  return param_1;
}
