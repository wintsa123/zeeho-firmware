// 功能：实现 sds_deinit：清理、释放相关资源或注销对象；调用 free_attribute_list、writePtrValue、store_service_record_handle、CsrPmemFree、free_handle_list，根据条件分支处理，包含循环遍历。
// 名称：sds_deinit
// 地址：0x2576e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_deinit(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (sdscon._0_4_ != 0) {
    sdscb = (int *)sdscon._0_4_;
    do {
      free_attribute_list();
      sdscb = (int *)*sdscb;
    } while (sdscb != (int *)0x0);
  }
  local_34 = sdsll._4_4_;
  writePtrValue(&local_34);
  if (local_34 != 0) {
    uVar2 = store_service_record_handle(local_34 + 10);
    if (uVar2 <= (uint)sdscon._12_4_) {
      iVar5 = 0;
      do {
        local_34 = sdsll._4_4_;
        while (local_34 != 0) {
          uVar3 = store_service_record_handle(local_34 + 10);
          iVar1 = local_34;
          if (uVar3 == uVar2) {
            if (iVar5 != 0) {
              writePtrValue(iVar5,local_34);
            }
            writePtrValue(&local_30,local_34 + 0xe);
            CsrPmemFree(local_30);
            CsrPmemFree(local_34);
            break;
          }
          writePtrValue(&local_34,local_34);
          iVar5 = iVar1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 <= (uint)sdscon._12_4_);
    }
  }
  local_34 = sdsll._4_4_;
  writePtrValue(&local_34,sdsll._4_4_ + 0xe);
  CsrPmemFree(local_34);
  local_34 = sdsll._4_4_;
  CsrPmemFree(sdsll._4_4_);
  if (sdscon._0_4_ != 0) {
    sdscb = (int *)sdscon._0_4_;
    do {
      free_handle_list();
      sdscb = (int *)*sdscb;
    } while (sdscb != (int *)0x0);
    sdscb = (int *)0x0;
    piVar4 = (int *)sdscon._0_4_;
    if (sdscon._0_4_ != 0) {
      do {
        sdscb = (int *)*piVar4;
        CsrPmemFree();
        piVar4 = sdscb;
      } while (sdscb != (int *)0x0);
      sdscon._0_4_ = 0;
      sdscon._4_4_ = 0;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
