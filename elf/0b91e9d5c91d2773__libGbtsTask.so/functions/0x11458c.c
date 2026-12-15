// 功能：实现 GetAdifHeader：查询、读取或获取所需数据；调用 CsrPmemAlloc、GetBits、GetProgramConfigElement、dumpADIFHeader、__stack_chk_fail，操作全局量 DAT_0047b22c、LAB_0011462a，根据条件分支处理，包含循环遍历。
// 名称：GetAdifHeader
// 地址：0x11458c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetAdifHeader(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrPmemAlloc(0x70);
  puVar6 = (undefined1 *)(iVar3 + 1);
  DAT_0047b22c = iVar3;
  do {
    uVar2 = GetBits(8);
    puVar6 = puVar6 + 1;
    *puVar6 = uVar2;
  } while (puVar6 != (undefined1 *)(iVar3 + 5));
  *(undefined1 *)(iVar3 + 6) = 0;
  iVar4 = GetBits(1);
  *(int *)(iVar3 + 8) = iVar4;
  if (iVar4 == 1) {
    puVar6 = (undefined1 *)(iVar3 + 0xb);
    do {
      uVar2 = GetBits(8);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar2;
    } while (puVar6 != (undefined1 *)(iVar3 + 0x14));
    *(undefined1 *)(iVar3 + 0x15) = 0;
  }
  uVar5 = GetBits(1);
  *(undefined4 *)(iVar3 + 0x18) = uVar5;
  uVar5 = GetBits(1);
  *(undefined4 *)(iVar3 + 0x1c) = uVar5;
  uVar5 = GetBits(1);
  *(undefined4 *)(iVar3 + 0x20) = uVar5;
  uVar5 = GetBits(0x17);
  *(undefined4 *)(iVar3 + 0x24) = uVar5;
  iVar4 = GetBits(4);
  *(int *)(iVar3 + 0x28) = iVar4;
  if (iVar4 < 0) {
    uVar5 = 0xffffffff;
  }
  else {
    iVar7 = 0;
    do {
      while (*(int *)(iVar3 + 0x20) == 0) {
        iVar7 = iVar7 + 1;
        uVar5 = GetBits(0x14);
        *(undefined4 *)(iVar3 + 0x2c) = uVar5;
        GetProgramConfigElement();
        if (iVar4 < iVar7) goto LAB_0011462a;
      }
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      iVar7 = iVar7 + 1;
      GetProgramConfigElement();
    } while (iVar7 <= iVar4);
LAB_0011462a:
    uVar5 = 1;
  }
  dumpADIFHeader();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
