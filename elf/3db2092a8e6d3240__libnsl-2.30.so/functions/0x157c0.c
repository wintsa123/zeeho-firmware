// 功能：实现 nis_lerror：处理相关业务逻辑；调用 FUN_00015754、syslog，使用字符串 "%s: %s"，并访问全局量 DAT_0001aa48，根据条件分支处理。
// 名称：nis_lerror
// 地址：0x157c0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_lerror(nis_error __status,char *__label)

{
  undefined *puVar1;

  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    puVar1 = (undefined *)FUN_00015754();
  }
  else {
    puVar1 = &DAT_0001aa48;
  }
  syslog(3,"%s: %s",__label,puVar1);
  return;
}
