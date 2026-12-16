// 功能：实现 gatt_update_disconnectind_except：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、ap_send_le_client_disconnect、__stack_chk_fail，使用字符串 "%s connection:%d state:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gatt_update_disconnectind_except
// 地址：0x2c9f0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gatt_update_disconnectind_except(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  if (gattDataInstCount != 0) {
    iVar3 = 0;
    piVar4 = (int *)gattDataInst;
    do {
      if (*(char *)(*piVar4 + 4) == '\x04') {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s connection:%d state:%d",
                              "gatt_update_disconnectind_except",iVar3,*(undefined1 *)(*piVar4 + 4))
          ;
        }
        iVar2 = *piVar4;
        ap_send_le_client_disconnect
                  (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x38),0,iVar2 + 0x30);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < (int)(uint)gattDataInstCount);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
