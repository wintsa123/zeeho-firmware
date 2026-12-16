// 功能：实现 CsrSchedInit：初始化、分配或创建对象并建立所需关联；调用 CsrPanic、CsrPmemAlloc、memset、CsrMutexCreate、CsrEventCreate，使用字符串 "CSR_SCHED_MAX_SEGMENTS exceeded"，并访问全局量 DAT_00485c24，根据条件分支处理。
// 名称：CsrSchedInit
// 地址：0x29ab18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedInit(uint param_1,undefined2 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;

  iVar2 = __stack_chk_guard;
  if (0xe < param_1) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"CSR_SCHED_MAX_SEGMENTS exceeded");
  }
  if (DAT_00485c24 == (void *)0x0) {
    pvVar6 = (void *)CsrPmemAlloc(0x2378);
    pvVar7 = memset(pvVar6,0,0x2378);
    pvVar6 = pvVar7;
    DAT_00485c24 = pvVar7;
    do {
      *(undefined2 *)((int)pvVar6 + 2) = 0xffff;
      pvVar6 = (void *)((int)pvVar6 + 0x240);
    } while (pvVar6 != (void *)((int)pvVar7 + 0x21c0));
    CsrMutexCreate((int)pvVar7 + 0x2304);
    iVar8 = CsrEventCreate((int)DAT_00485c24 + 0x2320);
    if (iVar8 != 0) goto LAB_0029ac7c;
  }
  pvVar6 = DAT_00485c24;
  puVar3 = (ushort *)((int)DAT_00485c24 + 0x21c0);
  iVar8 = param_1 * 0x240;
  *(undefined1 *)((int)DAT_00485c24 + iVar8 + 0x238) = 1;
  *puVar3 = (ushort)(1 << (param_1 & 0xff)) | *puVar3;
  *(undefined1 *)((int)pvVar6 + iVar8) = 0;
  *(undefined1 *)((int)pvVar6 + iVar8 + 0x234) = 1;
  *(undefined2 *)((int)pvVar6 + iVar8 + 0x23a) = param_2;
  *(undefined4 *)((int)pvVar6 + iVar8 + 0x23c) = param_3;
  *(char *)((int)pvVar6 + iVar8 + 1) = (char)param_1;
  *(short *)((int)pvVar6 + 0x2370) = (short)param_1;
  CsrSchedTaskInit(pvVar6);
  pvVar6 = DAT_00485c24;
  uVar4 = CsrPmemAlloc((uint)*(ushort *)((int)DAT_00485c24 + iVar8 + 0x236) * 0x1c);
  pvVar7 = DAT_00485c24;
  *(undefined4 *)((int)pvVar6 + iVar8 + 0x10) = uVar4;
  *(undefined2 *)((int)pvVar7 + iVar8 + 0x236) = 0;
  *(undefined1 *)((int)pvVar7 + iVar8 + 0x234) = 0;
  CsrSchedTaskInit(pvVar7);
  pvVar6 = DAT_00485c24;
  *(undefined2 *)((int)DAT_00485c24 + 0x2370) = 0xffff;
  iVar5 = CsrMutexCreate((int)pvVar6 + iVar8 + 0x14);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"Mutex creation failed");
  }
  iVar5 = CsrEventCreate((int)DAT_00485c24 + iVar8 + 0x38);
  if (iVar5 == 0) {
    sVar1 = *(short *)((int)DAT_00485c24 + iVar8 + 0x236);
    if (sVar1 != 0) {
      iVar5 = *(int *)((int)DAT_00485c24 + iVar8 + 0x10);
      iVar8 = iVar5;
      do {
        *(undefined4 *)(iVar8 + 0xc) = 0;
        iVar9 = iVar8 + 0x1c;
        *(undefined4 *)(iVar8 + 0x10) = 0;
        *(undefined4 *)(iVar8 + 0x14) = 0;
        iVar8 = iVar9;
      } while (iVar9 != ((ushort)(sVar1 - 1) + 1) * 0x1c + iVar5);
    }
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
LAB_0029ac7c:
                    /* WARNING: Subroutine does not return */
  CsrPanic(0,0,"Event creation failed");
}
