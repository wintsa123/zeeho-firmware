// 功能：实现 dofe：处理相关业务逻辑；调用 convertsf、findpitch、copyf、Foverlapadd、convertfs，操作全局量 LAB_0001871e，根据条件分支处理，包含循环遍历。
// 名称：dofe
// 地址：0x18670
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void dofe(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar2 = poffset;
  if (erasecnt == 0) {
    convertsf(history,pitchbuf,0x186);
    pitch = findpitch();
    poverlap = pitch >> 2;
    copyf(pitchbufend + poverlap * -4,lastq);
    poffset = 0;
    pitchblen = pitch;
    pitchbufstart = pitchbufend + pitch * -4;
    Foverlapadd(lastq,pitchbufstart + poverlap * -4,pitchbufend + poverlap * -4);
    convertfs(pitchbufend + poverlap * -4,history + (0x186 - poverlap) * 2);
    getfespeech(param_1,0x3c);
  }
  else {
    if (erasecnt - 1U < 2) {
      uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_34 = 0;
      local_64 = 0;
      uStack_30 = 0;
      local_54 = 0;
      local_4c = 0;
      local_44 = 0;
      local_3c = 0;
      uStack_50 = uStack_60;
      uStack_48 = uStack_60;
      uStack_40 = uStack_60;
      uStack_38 = uStack_60;
      uStack_2c = uStack_60;
      getfespeech(&local_64,poverlap);
      bVar1 = false;
      for (iVar3 = iVar2; pitch < iVar3; iVar3 = iVar3 - pitch) {
        bVar1 = true;
      }
      poffset = iVar2;
      if (bVar1) {
        poffset = iVar3;
      }
      pitchblen = pitch + pitchblen;
      pitchbufstart = pitchbufend + pitchblen * -4;
      Foverlapadd(lastq,pitchbufstart + poverlap * -4,pitchbufend + poverlap * -4);
      getfespeech(param_1,0x3c);
      Soverlapadd(&local_64,param_1,param_1,poverlap);
    }
    else {
      if (5 < erasecnt) {
        zeros();
        goto LAB_0001871e;
      }
      getfespeech(param_1,0x3c);
    }
    scalespeech(param_1);
  }
LAB_0001871e:
  erasecnt = erasecnt + 1;
  savespeech(param_1);
  return;
}
