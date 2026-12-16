// 功能：QDBusUtil：判断是否为 ValidSignature。
// 名称：isValidSignature
// 地址：0x317cc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidSignature(QString const&) */

undefined4 QDBusUtil::isValidSignature(QString *param_1)

{
  char *pcVar1;
  int in_r1;
  undefined4 uVar2;
  int local_14 [2];

  local_14[0] = in_r1;
  QString::toLatin1_helper((QString *)local_14);
  pcVar1 = (char *)(local_14[0] + *(int *)(local_14[0] + 0xc));
  do {
    pcVar1 = (char *)FUN_0003168c(pcVar1);
    if (pcVar1 == (char *)0x0) {
      uVar2 = 0;
      goto LAB_000317ec;
    }
  } while (*pcVar1 != '\0');
  uVar2 = 1;
LAB_000317ec:
  FUN_00022f3c((QString *)local_14);
  return uVar2;
}
