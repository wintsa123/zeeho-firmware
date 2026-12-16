// 功能：实现 sm_start_encryption：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、sm_acl_from_pairing、dm_acl_find_by_tbdaddr_acl_type、memcpy_unpack128，根据条件分支处理，读写参数对象字段。
// 名称：sm_start_encryption
// 地址：0x268f78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_start_encryption(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar2 = memset(__s,0,0x20);
  iVar3 = sm_acl_from_pairing(param_1);
  iVar3 = dm_acl_find_by_tbdaddr_acl_type(iVar3 + 8,1);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x4b) = 1;
  }
  iVar3 = sm_acl_from_pairing(param_1);
  puVar2[2] = *(undefined2 *)(iVar3 + 4);
  memcpy_unpack128(puVar2 + 8,param_2);
  if (param_3 != 0) {
    CsrBtMemCpyUnpack(puVar2 + 3,param_3,4);
  }
  *puVar2 = 0x2019;
  iVar3 = __stack_chk_guard;
  puVar2[7] = param_4;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
