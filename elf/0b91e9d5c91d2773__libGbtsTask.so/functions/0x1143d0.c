// 功能：实现 GetProgramConfigElement：查询、读取或获取所需数据；调用 GetBits、GetElementList、DoByteAlign、__stack_chk_fail、ap_is_log_enable，使用字符串 " ============================================…"，并访问全局量 DAT_0047b220，根据条件分支处理。
// 名称：GetProgramConfigElement
// 地址：0x1143d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetProgramConfigElement(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  iVar3 = __stack_chk_guard;
  puVar1 = DAT_0047b220;
  uVar4 = GetBits(4);
  puVar2 = DAT_0047b220;
  *puVar1 = uVar4;
  uVar4 = GetBits(2);
  puVar1 = DAT_0047b220;
  puVar2[1] = uVar4;
  bVar5 = GetBits(4);
  puVar2 = DAT_0047b220;
  *(uint *)(puVar1 + 4) = (uint)bVar5;
  bVar5 = GetBits(4);
  puVar1 = DAT_0047b220;
  *(uint *)(puVar2 + 8) = (uint)bVar5;
  bVar5 = GetBits(4);
  puVar2 = DAT_0047b220;
  *(uint *)(puVar1 + 0x8c) = (uint)bVar5;
  bVar5 = GetBits(4);
  puVar1 = DAT_0047b220;
  *(uint *)(puVar2 + 0x110) = (uint)bVar5;
  bVar5 = GetBits(2);
  puVar2 = DAT_0047b220;
  *(uint *)(puVar1 + 0x194) = (uint)bVar5;
  bVar5 = GetBits(3);
  puVar1 = DAT_0047b220;
  *(uint *)(puVar2 + 0x218) = (uint)bVar5;
  bVar5 = GetBits(4);
  puVar2 = DAT_0047b220;
  *(uint *)(puVar1 + 0x29c) = (uint)bVar5;
  bVar5 = GetBits(1);
  *(uint *)(puVar2 + 800) = (uint)bVar5;
  puVar1 = DAT_0047b220;
  if (bVar5 == 1) {
    bVar5 = GetBits(4);
    *(uint *)(puVar1 + 0x324) = (uint)bVar5;
  }
  puVar1 = DAT_0047b220;
  bVar5 = GetBits(1);
  *(uint *)(puVar1 + 0x32c) = (uint)bVar5;
  puVar1 = DAT_0047b220;
  if (bVar5 == 1) {
    bVar5 = GetBits(4);
    *(uint *)(puVar1 + 0x330) = (uint)bVar5;
  }
  puVar1 = DAT_0047b220;
  bVar5 = GetBits(1);
  *(uint *)(puVar1 + 0x338) = (uint)bVar5;
  puVar1 = DAT_0047b220;
  if (bVar5 == 1) {
    bVar5 = GetBits(2);
    puVar2 = DAT_0047b220;
    *(uint *)(puVar1 + 0x33c) = (uint)bVar5;
    bVar5 = GetBits(1);
    *(uint *)(puVar2 + 0x340) = (uint)bVar5;
  }
  GetElementList(DAT_0047b220 + 8,1);
  GetElementList(DAT_0047b220 + 0x8c,1);
  GetElementList(DAT_0047b220 + 0x110,1);
  GetElementList(DAT_0047b220 + 0x194,0);
  GetElementList(DAT_0047b220 + 0x218,0);
  GetElementList(DAT_0047b220 + 0x29c,1);
  DoByteAlign();
  iVar6 = GetBits(8);
  if (iVar6 < 1) {
    iVar6 = 0;
  }
  else {
    iVar7 = 0;
    do {
      puVar1 = DAT_0047b220;
      uVar4 = GetBits(4);
      iVar8 = iVar7 + 1;
      puVar1[iVar7 + 0x344] = uVar4;
      iVar7 = iVar8;
    } while (iVar8 != iVar6);
  }
  bVar9 = iVar3 != __stack_chk_guard;
  DAT_0047b220[iVar6 + 0x344] = 0;
  iVar3 = __stack_chk_guard;
  if (bVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"\n==============================================\n");
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"PROGRAM CONFIG ELEMENT\n");
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  elementInstanceTag     : %d\n",*DAT_0047b220);
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  objectType             : %d\n",DAT_0047b220[1]);
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  samplingFreqIndex      : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 4));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  front                  : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 8));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  side                   : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x8c));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  back                   : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x110));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  lfe                    : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x194));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  data                   : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x218));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  coupling               : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x29c));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  monoMix                : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 800));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  stereoMix              : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x32c));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"  matrixMix              : %d\n",
                        *(undefined4 *)(DAT_0047b220 + 0x338));
  }
  iVar6 = ap_is_log_enable();
  if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"  comments               : %s\n",DAT_0047b220 + 0x344);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
