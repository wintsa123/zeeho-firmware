// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QRegion::rects、FUN_41ad6b32、QRegion、FUN_41ad6b0a，使用字符串 "QRegion(size="，并访问全局量 DAT_41bd3ab1，包含循环遍历。
// 名称：operator<<
// 地址：0x41b9fcb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QRegion const&) */

int * operator<<(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_44;
  int local_40;
  QTextStream *local_3c;
  QTextStream *local_38 [5];

  QRegion::rects();
  *(undefined1 *)(*param_2 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_41ad6b32(param_2,"QRegion(size=");
  QTextStream::operator<<((QTextStream *)*puVar1,*(int *)(local_44 + 4));
  uVar2 = FUN_41ad6b0a(puVar1);
  uVar2 = FUN_41ad6b32(uVar2,&DAT_41bd3ab1);
  piVar3 = (int *)FUN_41ad6b32(uVar2,"bounds = ");
  local_40 = *piVar3;
  *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
  QRegion::boundingRect();
  operator<<(&local_3c,&local_40,local_38);
  QTextStream::operator<<(local_3c,'\n');
  FUN_41ad6b0a(&local_3c);
  FUN_41ad6ecc(&local_3c);
  FUN_41ad6ecc(&local_40);
  for (iVar5 = 0; iVar5 < *(int *)(local_44 + 4); iVar5 = iVar5 + 1) {
    puVar1 = (undefined4 *)FUN_41ad6b32(param_2,&DAT_41bd3abf);
    QTextStream::operator<<((QTextStream *)*puVar1,iVar5);
    piVar3 = (int *)FUN_41ad6b0a(puVar1);
    local_3c = (QTextStream *)*piVar3;
    *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
    operator<<(local_38,&local_3c,local_44 + *(int *)(local_44 + 0xc) + iVar5 * 0x10);
    QTextStream::operator<<(local_38[0],'\n');
    FUN_41ad6b0a(local_38);
    FUN_41ad6ecc(local_38);
    FUN_41ad6ecc(&local_3c);
  }
  iVar4 = *param_2;
  iVar5 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar5 + 1;
  FUN_41b7e038(&local_44);
  return param_1;
}
