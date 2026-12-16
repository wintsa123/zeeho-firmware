// 功能：实现 ap_send_avrcp_folder_items：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、software_udf、__android_log_print、__stack_chk_fail，操作全局量 DAT_0047a7a4、DAT_002fd634，根据条件分支处理，包含循环遍历。
// 名称：ap_send_avrcp_folder_items
// 地址：0xf2328
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_send_avrcp_folder_items
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  if (0 < DAT_0047a7a4) {
    iVar4 = 0;
    puVar3 = arry_app_callback;
    do {
      if (*(code **)(puVar3 + 0xcc) == (code *)0x0) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
          uRam00000000 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xf2394);
          (*pcVar1)();
        }
        __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe810);
        uRam00000000 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xf23b8);
        (*pcVar1)();
      }
      (**(code **)(puVar3 + 0xcc))(param_1,param_2,param_3,param_4);
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x1d4;
    } while (iVar4 < DAT_0047a7a4);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
