// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、FUN_41010b3c、GL、FUN_4100d0f8、FUN_4100d274，使用字符串 "GL(dl_ns)[LM_ID_BASE + 1]._ns_loaded == NULL"，并访问全局量 DAT_4102989c，根据条件分支处理。
// 名称：FUN_41000ea8
// 地址：0x41000ea8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41000ea8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r3;

  uVar2 = _rtld_global._2060_4_;
  _rtld_global._2068_4_ = _rtld_global._2060_4_;
  if (_rtld_global._2084_4_ != 0) {
    return 0;
  }
  piVar3 = calloc((_rtld_global._2060_4_ + 0x40) * 8,1);
  uVar1 = _rtld_global._76_4_;
  _rtld_global._2064_4_ = piVar3;
  *piVar3 = uVar2 + 0x3f;
  piVar3[1] = 0;
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_ns)[LM_ID_BASE + 1]._ns_loaded == NULL","rtld.c",0x2d4,"init_tls");
  }
  iVar7 = 0;
  iVar6 = 0;
  iVar8 = _rtld_global._0_4_;
  if (_rtld_global._0_4_ != 0) {
    do {
      iVar7 = iVar6;
      if (*(int *)(iVar8 + 0x238) != 0) {
        iVar7 = iVar6 + 1;
        piVar3[iVar6 * 2 + 3] = iVar8;
      }
      iVar8 = *(int *)(iVar8 + 0xc);
      iVar6 = iVar7;
    } while (iVar8 != 0);
  }
  if (uVar2 != iVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("i == GL(dl_tls_max_dtv_idx)","rtld.c",0x2e0,"init_tls");
  }
  FUN_4100d0f8();
  puVar4 = (undefined4 *)FUN_4100d274();
  if (puVar4 == (undefined4 *)0x0) {
    FUN_4100bef4(2,"cannot allocate TLS data structures for initial thread\n");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  _rtld_global._2084_4_ = *puVar4;
  uVar5 = FUN_41011190();
  if (0xfffff000 < uVar5) {
    FUN_4100bef4(2,"cannot set up thread-local storage: %s\n","unknown error");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  DAT_4102989c = 1;
  return extraout_r3;
}
