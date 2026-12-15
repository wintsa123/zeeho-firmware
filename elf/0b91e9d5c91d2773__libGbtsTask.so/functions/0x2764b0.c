// 功能：实现 L2CAP_Deinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrPmemFree、L2CAUTO_Deinit、MCB_RetryCidFifoPop、__stack_chk_fail，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_002764d0，根据条件分支处理。
// 名称：L2CAP_Deinit
// 地址：0x2764b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CAP_Deinit(void)

{
  int iVar1;
  undefined4 uVar2;
  short local_22;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
LAB_002764d0:
  do {
    iVar1 = CsrSchedMessageGet(&local_22,&local_20);
    while( true ) {
      if (iVar1 == 0) {
        while (mcb._136_4_ != 0) {
          uVar2 = *(undefined4 *)mcb._136_4_;
          CsrPmemFree(*(undefined4 *)(mcb._136_4_ + 0x10));
          CsrPmemFree(*(undefined4 *)(mcb._136_4_ + 0x18));
          CsrPmemFree(*(undefined4 *)(mcb._136_4_ + 0x1c));
          CsrPmemFree(*(undefined4 *)(mcb._136_4_ + 0x24));
          CsrPmemFree(mcb._136_4_);
          mcb._136_4_ = uVar2;
        }
        if (mcb._140_4_ != 0) {
          L2CAUTO_Deinit();
          mcb._140_4_ = 0;
        }
        if (mcb._0_4_ != 0) {
          do {
            iVar1 = *(int *)mcb._0_4_;
            CsrPmemFree();
            mcb._0_4_ = iVar1;
          } while (iVar1 != 0);
          mcb._0_4_ = 0;
        }
        while (mcb._132_4_ != 0) {
          MCB_RetryCidFifoPop();
        }
        if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      if (local_22 == 4) {
        dm_free_upstream_primitive(local_20);
        goto LAB_002764d0;
      }
      if (local_22 == 0 || local_22 == 5) break;
      if (local_22 != -1) {
                    /* WARNING: Subroutine does not return */
        CsrPanic(1,3,"BLUESTACK_PANIC");
      }
      CsrPmemFree(local_20);
      iVar1 = CsrSchedMessageGet(&local_22,&local_20);
    }
    L2CA_FreePrimitive(local_20);
  } while( true );
}
