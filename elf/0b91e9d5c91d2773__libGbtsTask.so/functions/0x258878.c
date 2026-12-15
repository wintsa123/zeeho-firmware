// 功能：实现 sds_fn_free_memory：清理、释放相关资源或注销对象；调用 free_handle_list、free_attribute_list、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sds_fn_free_memory
// 地址：0x258878
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_free_memory(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = __stack_chk_guard;
  free_handle_list();
  free_attribute_list();
  piVar1 = sdscb;
  if (sdscon._0_4_ != 0) {
    if (sdscon[8] == '\x01') {
      sdscon._0_4_ = 0;
      sdscon._4_4_ = 0;
    }
    else {
      iVar3 = *sdscb;
      piVar4 = (int *)sdscb[1];
      if ((int *)sdscon._0_4_ == sdscb) {
        sdscon._0_4_ = iVar3;
        *(undefined4 *)(iVar3 + 4) = 0;
      }
      else if (sdscb == (int *)sdscon._4_4_) {
        sdscon._4_4_ = piVar4;
        *piVar4 = 0;
      }
      else {
        *piVar4 = iVar3;
        *(int **)(iVar3 + 4) = piVar4;
      }
    }
    sdscon[8] = sdscon[8] + -1;
    CsrPmemFree(piVar1);
    sdscb = (int *)0x0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
