// 功能：实现 dtdSystemId：处理相关业务逻辑；调用 QXmlStreamReader::dtdSystemId，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dtdSystemId
// 地址：0x415d2096
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::dtdSystemId() const */

void QXmlStreamReader::dtdSystemId(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *in_r1;
  if (*(int *)(iVar1 + 0x7c) == 8) {
    *in_r0 = *(undefined4 *)(iVar1 + 0x15c);
    uVar2 = *(undefined4 *)(iVar1 + 0x164);
    in_r0[1] = *(undefined4 *)(iVar1 + 0x160);
  }
  else {
    uVar2 = 0;
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  in_r0[2] = uVar2;
  return;
}
