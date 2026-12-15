// 功能：实现 dm_acl_switch_role：处理相关业务逻辑；调用 dm_acl_find_by_bd_addr、ap_is_log_enable、get_log_level、__android_log_print、dm_acl_set_active_mode，使用字符串 "%s flag:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_switch_role
// 地址：0x25f3b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_switch_role(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined1 uVar7;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_bd_addr((undefined4 *)(param_1 + 4));
  if (iVar2 == 0) {
    uVar7 = 2;
  }
  else {
    if ((*(ushort *)(iVar2 + 0x1a) & 0x1800) == 0) {
      if (*(char *)(param_1 + 0xc) == '\0') {
        uVar6 = 0x800;
      }
      else {
        uVar6 = 0x1000;
      }
      *(ushort *)(iVar2 + 0x1a) = *(ushort *)(iVar2 + 0x1a) | uVar6;
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s flag:0x%x","dm_acl_switch_role",
                            *(undefined2 *)(iVar2 + 0x1a));
      }
      if (iVar1 == __stack_chk_guard) {
        dm_acl_set_active_mode(iVar2,4);
        return;
      }
      goto LAB_0025f470;
    }
    uVar7 = 0x32;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s fail","dm_acl_switch_role");
  }
  iVar2 = __stack_chk_guard;
  if (iVar1 == __stack_chk_guard) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar4 = 0x34a;
    iVar1 = __stack_chk_guard;
    uVar5 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(puVar4 + 6) = uVar5;
    *(undefined1 *)(puVar4 + 2) = uVar7;
    *(undefined1 *)(puVar4 + 8) = 0;
    if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    DM_SendMessageAMphandle(puVar4);
    return;
  }
LAB_0025f470:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
