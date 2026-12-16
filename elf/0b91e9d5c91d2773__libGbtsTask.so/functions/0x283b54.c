// 功能：实现 rfc_free_primitive：清理、释放相关资源或注销对象；调用 CsrMblkDestroy、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_00283bac、LAB_00283b88，根据条件分支处理，读写参数对象字段。
// 名称：rfc_free_primitive
// 地址：0x283b54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_free_primitive(ushort *param_1)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 == 0x60e) {
LAB_00283bac:
    CsrMblkDestroy(*(undefined4 *)(param_1 + 8));
  }
  else {
    if (uVar1 < 0x60f) {
      if (uVar1 == 0x604) {
        CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
        goto LAB_00283b88;
      }
      if (uVar1 != 0x608) goto LAB_00283b88;
    }
    else if (uVar1 != 0x68b) {
      if (uVar1 != 0x692) goto LAB_00283b88;
      goto LAB_00283bac;
    }
    CsrMblkDestroy(*(undefined4 *)(param_1 + 4));
  }
LAB_00283b88:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
