// 功能：实现 xmlParserInputGrow：处理相关业务逻辑；调用 xmlBufUse、xmlParserInputBufferGrow、xmlBufContent、xmlBufEnd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParserInputGrow
// 地址：0x34310
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParserInputGrow(int *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = param_2 >> 0x1f;
  if (param_1 == (int *)0x0) {
    uVar2 = 1;
  }
  if ((((uVar2 == 0) && (*param_1 != 0)) && (iVar4 = param_1[3], iVar4 != 0)) &&
     ((iVar3 = param_1[4], iVar3 != 0 && (*(int *)(*param_1 + 0x10) != 0)))) {
    uVar2 = xmlBufUse();
    uVar1 = 0;
    if (uVar2 <= (iVar3 - iVar4) + 0xfaU) {
      uVar1 = 0;
      if (*(int *)(*param_1 + 4) != 0) {
        uVar1 = xmlParserInputBufferGrow(*param_1,param_2);
        iVar4 = xmlBufContent(*(undefined4 *)(*param_1 + 0x10));
        iVar3 = param_1[3];
        if (iVar4 != iVar3) {
          param_1[3] = iVar4;
          param_1[4] = iVar4 + (param_1[4] - iVar3);
        }
        iVar4 = xmlBufEnd(*(undefined4 *)(*param_1 + 0x10));
        param_1[5] = iVar4;
      }
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
