// 功能：实现 AACInitParser：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CsrBtFopen、ap_is_log_enable、get_log_level，使用字符串 "rb"，并访问全局量 DAT_0047b21c，根据条件分支处理。
// 名称：AACInitParser
// 地址：0x114674
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AACInitParser(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined2 *puVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  FILE *__stream;
  undefined4 uVar9;
  char local_2c [4];
  undefined1 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  pvVar4 = (void *)CsrPmemAlloc(0x20018);
  DAT_0047b21c = memset(pvVar4,0,0x20018);
  pvVar4 = (void *)CsrPmemAlloc(0x10);
  DAT_0047b218 = memset(pvVar4,0,0x10);
  pvVar4 = (void *)CsrPmemAlloc(0x728);
  DAT_0047b224 = memset(pvVar4,0,0x728);
  memset(DAT_0047b224,0,0x728);
  pvVar4 = (void *)CsrPmemAlloc(0x14);
  DAT_0047b228 = memset(pvVar4,0,0x14);
  puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
  DAT_0047b230 = puVar5;
  *(undefined1 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 1) = 0;
  *(undefined1 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 3) = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *(undefined1 *)(puVar5 + 4) = 0;
  *(undefined1 *)((int)puVar5 + 9) = 0;
  *(undefined1 *)(puVar5 + 5) = 0;
  *(undefined1 *)((int)puVar5 + 0xb) = 0;
  pvVar4 = (void *)CsrPmemAlloc(0x448);
  DAT_0047b220 = memset(pvVar4,0,0x448);
  pvVar4 = (void *)CsrPmemAlloc(0x28);
  DAT_0047b234 = memset(pvVar4,0,0x28);
  puVar5 = DAT_0047b230;
  puVar3 = DAT_0047b21c;
  *DAT_0047b21c = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[4] = 0;
  pvVar4 = DAT_0047b224;
  *puVar5 = 0;
  *(undefined4 *)(puVar5 + 2) = 0;
  *(undefined1 *)(puVar5 + 4) = 0;
  *(undefined4 *)((int)pvVar4 + 0x14) = 0xffffffff;
  piVar1 = DAT_0047b218;
  if (param_1 == 0) {
LAB_00114816:
    uVar9 = 1;
  }
  else {
    *DAT_0047b218 = param_1;
    iVar6 = CsrBtFopen(param_1,"rb");
    piVar2 = DAT_0047b218;
    piVar1[1] = iVar6;
    if ((FILE *)piVar2[1] == (FILE *)0x0) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"Can\'t open file: \'%s\'\n",*DAT_0047b218);
        uVar9 = 0;
        goto LAB_00114818;
      }
    }
    else {
      fseek((FILE *)piVar2[1],0,2);
      piVar1 = DAT_0047b218;
      iVar6 = 0;
      lVar7 = ftell((FILE *)DAT_0047b218[1]);
      piVar2 = DAT_0047b218;
      piVar1[2] = lVar7;
      fseek((FILE *)piVar2[1],0,0);
      do {
        iVar8 = fgetc((FILE *)DAT_0047b218[1]);
        local_2c[iVar6] = (char)iVar8;
        iVar6 = iVar6 + 1;
      } while (iVar6 != 4);
      local_28 = 0;
      iVar6 = strncmp(local_2c,"ADIF",4);
      piVar1 = DAT_0047b218;
      if (iVar6 == 0) {
        *(undefined1 *)(DAT_0047b218 + 3) = 1;
      }
      else {
        *(undefined1 *)(DAT_0047b218 + 3) = 0;
      }
      puVar3 = DAT_0047b21c;
      __stream = (FILE *)piVar1[1];
      DAT_0047b21c[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      fseek(__stream,0,0);
      if ((char)DAT_0047b218[3] == '\0') goto LAB_00114816;
      iVar6 = GetAdifHeader();
      if (iVar6 < 0) {
        uVar9 = 1;
        *(undefined1 *)(DAT_0047b218 + 3) = 0;
        goto LAB_00114818;
      }
      *(undefined1 *)(DAT_0047b218 + 3) = 1;
      iVar6 = ap_is_log_enable(iVar6);
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"We Currently do not support ADIF files, bailing out\n")
        ;
        uVar9 = 0;
        goto LAB_00114818;
      }
    }
    uVar9 = 0;
  }
LAB_00114818:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
