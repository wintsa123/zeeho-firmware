// 功能：实现 fillSilentData：处理相关业务逻辑；调用 ClientRecordRt::fillSilentData、_bytesUsed、memcpy、audioPrint、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_00030fc8，根据条件分支处理。
// 名称：fillSilentData
// 地址：0x23368
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecordRt::fillSilentData(void*, unsigned int) */

size_t __thiscall ClientRecordRt::fillSilentData(ClientRecordRt *this,void *param_1,uint param_2)

{
  uint uVar1;
  undefined *__src;
  undefined4 uVar2;
  uint __n;
  size_t __n_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;

  iVar4 = *(int *)(this + 0x1c);
  if (iVar4 == 0 || iVar4 - 9U < 2) {
    uVar1 = _bytesUsed(this);
    if (uVar1 <= param_2) {
      param_2 = uVar1;
    }
    *(uint *)(this + 0x4c) = param_2;
    if (0 < (int)param_2) {
      uVar1 = param_2;
      do {
        __n = uVar1;
        if (0x1f < uVar1) {
          __n = 0x20;
        }
        uVar1 = uVar1 - __n;
        memcpy(param_1,&DAT_00030fc8,__n);
        param_1 = (void *)((int)param_1 + __n);
      } while (0 < (int)uVar1);
    }
    *(uint *)(this + 0x50) = param_2 >> 1;
    return param_2;
  }
  if (iVar4 == 7) {
    if (param_2 < 0x39) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","src/ClientRecordRt.cpp","fillSilentData",0x2b0,
                 "sizeof(msbc_silent) <= bytes\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    puVar7 = &DAT_00030fe8;
    do {
      puVar6 = param_1;
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      uVar5 = puVar7[3];
      bVar8 = puVar7 != &DAT_00031008;
      *puVar6 = *puVar7;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar5;
      param_1 = puVar6 + 4;
      puVar7 = puVar7 + 4;
    } while (bVar8);
    puVar6[4] = 0xdbddb66d;
    puVar6[5] = 0xdb76b76d;
    *(undefined1 *)(puVar6 + 6) = 0x6c;
    return 0x39;
  }
  if (iVar4 != 8) {
    return 0;
  }
  iVar4 = *(int *)(this + 8);
  if (iVar4 == 24000) {
    __n_00 = 0xe7;
    __src = &DAT_00030ec8;
  }
  else if (iVar4 < 0x5dc1) {
    if (iVar4 == 8000) {
      __n_00 = 0xb;
      __src = &DAT_00030fb0;
    }
    else {
      if (iVar4 != 16000) goto LAB_0002346c;
      __n_00 = 0xb;
      __src = &DAT_00030ebc;
    }
  }
  else {
    if (iVar4 != 48000) {
LAB_0002346c:
      audioPrint("<2>[%s %s %s %d] WRN: ","","src/ClientRecordRt.cpp","fillSilentData",0x2d2,
                 "not support samplerate(%d)!!!\n",iVar4);
      return 0;
    }
    __n_00 = 0xb;
    __src = &DAT_00030fbc;
  }
  if (param_2 < __n_00) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","src/ClientRecordRt.cpp","fillSilentData",0x2d6,
               "readSize <= bytes\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  memcpy(param_1,__src,__n_00);
  return __n_00;
}
