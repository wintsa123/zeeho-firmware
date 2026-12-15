// 功能：读取 QImageReader 的文本。
// 名称：text
// 地址：0x41af8d74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::text(QString const&) const */

QString * QImageReader::text(QString *param_1)

{
  int iVar1;
  int *in_r1;
  QString *in_r2;
  int iVar2;
  int iVar3;
  undefined4 **ppuVar4;
  undefined4 *local_1c [2];

  FUN_41af8bcc(*in_r1);
  iVar2 = *(int *)(*(int *)(*in_r1 + 0x40) + 0xc);
  local_1c[0] = &QArrayData::shared_null;
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      iVar1 = operator<((QString *)(iVar2 + 0xc),in_r2);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if ((iVar3 != 0) && (iVar2 = operator<(in_r2,(QString *)(iVar3 + 0xc)), iVar2 == 0)) {
      ppuVar4 = (undefined4 **)(iVar3 + 0x10);
      goto LAB_41af8d96;
    }
  }
  ppuVar4 = local_1c;
LAB_41af8d96:
  *(undefined4 **)param_1 = *ppuVar4;
  FUN_41ad6a76();
  FUN_41ad6ade(local_1c);
  return param_1;
}
