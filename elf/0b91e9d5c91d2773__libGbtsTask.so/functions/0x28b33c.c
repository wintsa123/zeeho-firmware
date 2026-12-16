// 功能：实现 dm_free_upstream_primitive：清理、释放相关资源或注销对象；调用 CsrPmemFree、pdestroy_array、CsrMblkDestroy、dm_free_sm_keys、__stack_chk_fail，操作全局量 LAB_0028b37a，根据条件分支处理，读写参数对象字段。
// 名称：dm_free_upstream_primitive
// 地址：0x28b33c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_free_upstream_primitive(ushort *param_1)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 == 0x34f) {
    CsrPmemFree(*(undefined4 *)(param_1 + 6));
    goto LAB_0028b37a;
  }
  if (uVar1 < 0x350) {
    if (uVar1 == 0x15) {
      pdestroy_array(param_1 + 0xe,8);
      goto LAB_0028b37a;
    }
    if (0x15 < uVar1) {
      if (uVar1 == 0x1c0) {
        CsrMblkDestroy(*(undefined4 *)(param_1 + 4));
      }
      else if (uVar1 == 0x349) {
        pdestroy_array(param_1 + 8,8);
      }
      else if (uVar1 == 0x19) {
        CsrPmemFree(*(undefined4 *)(param_1 + 0x12));
      }
      goto LAB_0028b37a;
    }
    if (uVar1 == 0x11) {
      pdestroy_array(param_1 + 4,10);
      goto LAB_0028b37a;
    }
    if ((uVar1 != 0x13) && (uVar1 != 0x10)) goto LAB_0028b37a;
  }
  else {
    if (uVar1 == 0x3e2) {
      CsrPmemFree(*(undefined4 *)(param_1 + 6));
      CsrPmemFree(*(undefined4 *)(param_1 + 8));
      CsrPmemFree(*(undefined4 *)(param_1 + 10));
      CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
      goto LAB_0028b37a;
    }
    if (uVar1 < 0x3e3) {
      if (uVar1 == 0x3d3) {
        dm_free_sm_keys(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0xe),
                        *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x12),
                        *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x16),
                        *(undefined4 *)(param_1 + 0x18));
      }
      else if (uVar1 == 0x3e1) {
        CsrPmemFree(*(undefined4 *)(param_1 + 6));
        CsrPmemFree(*(undefined4 *)(param_1 + 8));
      }
      else if (uVar1 == 0x3c6) {
        dm_free_sm_keys(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 10),
                        *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0xe),
                        *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x12),
                        *(undefined4 *)(param_1 + 0x14));
      }
      goto LAB_0028b37a;
    }
    if (uVar1 != 0xe39) {
      if ((uVar1 == 0xe51) || (uVar1 == 0xe14)) {
        pdestroy_array(param_1 + 4);
      }
      goto LAB_0028b37a;
    }
  }
  pdestroy_array(param_1 + 4,6);
LAB_0028b37a:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
