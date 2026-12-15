// 功能：实现 addtohistory：处理相关业务逻辑；调用 memset、getfespeech、overlapaddatend、savespeech，根据条件分支处理。
// 名称：addtohistory
// 地址：0x188bc
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void addtohistory(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_90 [120];

  iVar1 = erasecnt;
  if (erasecnt != 0) {
    memset(auStack_90,0,0x78);
    iVar1 = poverlap + (iVar1 + -1) * 0x20;
    if (0x3b < iVar1) {
      iVar1 = 0x3c;
    }
    getfespeech(auStack_90,iVar1);
    overlapaddatend(param_1,auStack_90,iVar1);
    erasecnt = 0;
  }
  savespeech(param_1);
  return;
}
