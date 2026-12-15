// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010b3c、GL，使用字符串 "result <= GL(dl_tls_max_dtv_idx) + 1"，并访问全局量 LAB_4100d068，根据条件分支处理。
// 名称：FUN_4100d004
// 地址：0x4100d004
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100d004(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;

  if (_rtld_global[0x808] == '\0') {
    uVar1 = _rtld_global._2060_4_ + 1;
  }
  else {
    uVar1 = _rtld_global._2068_4_ + 1;
    if (uVar1 <= (uint)_rtld_global._2060_4_) {
      iVar2 = 0;
      uVar4 = *(uint *)_rtld_global._2064_4_;
      puVar3 = (uint *)_rtld_global._2064_4_;
      while( true ) {
        while (uVar1 - iVar2 < uVar4) {
          if (puVar3[(uVar1 - iVar2) * 2 + 3] == 0) goto LAB_4100d068;
          uVar1 = uVar1 + 1;
          if (_rtld_global._2060_4_ + 1 < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("result <= GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x49,"_dl_next_tls_modid"
                        );
          }
        }
        puVar3 = (uint *)puVar3[1];
        iVar2 = iVar2 + uVar4;
        if (puVar3 == (uint *)0x0) break;
        uVar4 = *puVar3;
      }
LAB_4100d068:
      if (uVar1 <= (uint)_rtld_global._2060_4_) goto LAB_4100d01e;
    }
    if (_rtld_global._2060_4_ + 1 != uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("result == GL(dl_tls_max_dtv_idx) + 1","dl-tls.c",0x57,"_dl_next_tls_modid");
    }
    _rtld_global[0x808] = '\0';
  }
  _rtld_global._2060_4_ = uVar1;
LAB_4100d01e:
                    /* WARNING: Could not recover jumptable at 0x4100d01e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
