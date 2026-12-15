// 功能：实现 xmlParserInputShrink：处理相关业务逻辑；调用 xmlBufContent、xmlBufShrink、xmlBufEnd、xmlBufUse、xmlParserInputBufferRead，根据条件分支处理，读写参数对象字段。
// 名称：xmlParserInputShrink
// 地址：0x34384
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParserInputShrink(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  if ((((*param_1 != 0) && (param_1[3] != 0)) && (iVar2 = param_1[4], iVar2 != 0)) &&
     (*(int *)(*param_1 + 0x10) != 0)) {
    iVar1 = xmlBufContent();
    uVar3 = iVar2 - iVar1;
    if (0xfa < uVar3) {
      iVar2 = xmlBufShrink(*(undefined4 *)(*param_1 + 0x10),uVar3 - 0x50);
      if (iVar2 != 0) {
        param_1[4] = param_1[4] - iVar2;
        param_1[9] = iVar2 + param_1[9];
      }
      iVar2 = xmlBufEnd(*(undefined4 *)(*param_1 + 0x10));
      param_1[5] = iVar2;
    }
    uVar3 = xmlBufUse(*(undefined4 *)(*param_1 + 0x10));
    if (uVar3 < 0xfb) {
      xmlParserInputBufferRead(*param_1,500);
      iVar2 = xmlBufContent(*(undefined4 *)(*param_1 + 0x10));
      iVar1 = param_1[3];
      if (iVar1 != iVar2) {
        param_1[3] = iVar2;
        param_1[4] = iVar2 + (param_1[4] - iVar1);
      }
      iVar2 = xmlBufEnd(*(undefined4 *)(*param_1 + 0x10));
      param_1[5] = iVar2;
      return;
    }
  }
  return;
}
