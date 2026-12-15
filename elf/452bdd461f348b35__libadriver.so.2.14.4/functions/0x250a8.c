// 功能：SpMainAudio：更新 ShareBuffer。
// 名称：updateShareBuffer
// 地址：0x250a8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpMainAudio::updateShareBuffer(unsigned char*, unsigned int) */

void __thiscall SpMainAudio::updateShareBuffer(SpMainAudio *this,uchar *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (int)param_1 - *(int *)(this + 8);
  if (*(uint *)(this + 0xc) != uVar2) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpMainAudio.cpp","updateShareBuffer",0x182,
               "wPtr=%d, mOutDumpPtr=%d!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n",uVar2,
               *(uint *)(this + 0xc));
  }
  uVar1 = *(uint *)(this + 4);
  if (uVar1 < uVar2) {
    audioPrint("<4>[%s %s %s %d] BUG: ","","spaudif_8388/SpMainAudio.cpp","updateShareBuffer",0x184,
               "wPtr <= outShareBufSize\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar3 = param_2 + uVar2;
  if (uVar1 < uVar3) {
    uVar3 = (param_2 - uVar1) + uVar2;
  }
  else if (uVar1 == uVar3) {
    uVar3 = 0;
  }
  AUDIF_Set_DumpPtr(*(uint *)(this + 0xbc),uVar3);
  *(uint *)(this + 0xc) = uVar3;
  *(uint *)(this + 0x14) = *(int *)(this + 0x14) - param_2;
  return;
}
