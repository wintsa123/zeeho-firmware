// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、CsrTimeGet、VectorSignedToFloat、NAN，使用字符串 "Transferred %8d of %8d bytes, speed %4.3f kB/…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_000fcbb8
// 地址：0xfcbb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fcbb8(int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint in_fpscr;
  double dVar7;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
    uVar6 = *(undefined4 *)(param_1 + 0x48);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    iVar4 = CsrTimeGet(0);
    dVar7 = (double)VectorSignedToFloat(iVar4 - *(int *)(param_1 + 0x5c),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar7 < 1.0) << 0x1f | (uint)(dVar7 == 1.0) << 0x1e;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == NAN(dVar7)) {
      VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0x48),(byte)(uVar1 >> 0x16) & 3);
    }
    __android_log_print(6,&DAT_002fd634,"Transferred %8d of %8d bytes, speed %4.3f kB/s\n",uVar6,
                        uVar5);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
