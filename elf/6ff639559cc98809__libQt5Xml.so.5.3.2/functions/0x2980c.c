// 功能：QXmlSimpleReader：解析 Continue。
// 名称：parseContinue
// 地址：0x2980c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::parseContinue() */

undefined4 QXmlSimpleReader::parseContinue(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined4 in_r3;
  int iVar2;
  undefined1 auStack_14 [8];
  undefined4 local_c;

  iVar2 = *(int *)(in_r0 + 4);
  if ((*(int **)(iVar2 + 0x74) == (int *)0x0) || (*(int *)(**(int **)(iVar2 + 0x74) + 4) == 0)) {
    return 0;
  }
  local_c = in_r3;
  FUN_000261e8(iVar2);
  FUN_0002a7e0(auStack_14,*(undefined4 *)(iVar2 + 0x74));
  uVar1 = FUN_000296cc(iVar2,local_c,1);
  return uVar1;
}
