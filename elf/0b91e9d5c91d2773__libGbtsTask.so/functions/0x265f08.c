// 功能：实现 auth_key_required：处理相关业务逻辑；调用 dm_acl_find_by_tbdaddr_acl_type、dm_sm_get_device_link_key、tbdaddr_eq、dm_sm_mitm_services、__stack_chk_fail，操作全局量 DAT_0047f392、LAB_00265f24，根据条件分支处理，读写参数对象字段。
// 名称：auth_key_required
// 地址：0x265f08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void auth_key_required(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if ((DAT_0047f392 == '\x04') && (iVar3 = dm_acl_find_by_tbdaddr_acl_type(param_1,0), iVar3 != 0))
  {
    iVar4 = dm_sm_get_device_link_key(param_1,0);
    if (iVar4 == 5 || iVar4 == 8) {
      uVar2 = 1;
      goto LAB_00265f24;
    }
    iVar3 = *(int *)(iVar3 + 0x50);
    if (((iVar3 != 0) && (*(short *)(iVar3 + 4) == 0x385)) &&
       (iVar4 = tbdaddr_eq(param_1,iVar3 + 0xc), iVar4 != 0)) {
      uVar2 = *(ushort *)(iVar3 + 0x2a) & 0x1200;
      if ((*(ushort *)(iVar3 + 0x2a) & 0x1200) != 0) {
        uVar2 = 1;
      }
      goto LAB_00265f24;
    }
    if ((int)((uint)DAT_0047f390 << 0x16) < 0) {
      iVar3 = dm_sm_mitm_services(0x200);
      uVar2 = (ushort)(iVar3 == 3);
      goto LAB_00265f24;
    }
  }
  uVar2 = 0;
LAB_00265f24:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
