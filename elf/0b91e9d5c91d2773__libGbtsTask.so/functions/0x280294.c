// 功能：实现 rfc_af_access_denied：处理相关业务逻辑；调用 rfc_send_dm_frame、rfc_send_server_connect_cfm、FUN_0027fa34、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_af_access_denied
// 地址：0x280294
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_access_denied(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (*param_2 == '\0') {
    uVar2 = 4;
    *(ushort *)(*(int *)(param_1 + 8) + 0x34) = *(ushort *)(*(int *)(param_1 + 8) + 0x34) | 0x100;
  }
  else {
    rfc_send_dm_frame(*(undefined2 *)(*(int *)(param_1 + 8) + 0x34),
                      *(undefined1 *)(*(int *)(param_1 + 8) + 7),
                      *(undefined2 *)(*(int *)(param_1 + 4) + 0x44));
    iVar3 = *(int *)(param_1 + 8);
    rfc_send_server_connect_cfm
              (param_1,*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 0x3c),
               *(undefined2 *)(iVar3 + 8),0x1003);
    *(undefined1 *)(*(int *)(param_1 + 8) + 6) = 0;
    FUN_0027fa34(param_1);
    uVar2 = 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
