// 功能：实现 ap_send_second_incoming：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、software_udf、__android_log_print、__stack_chk_fail，操作全局量 DAT_0047a7a4、DAT_002fd634，根据条件分支处理，包含循环遍历。
// 名称：ap_send_second_incoming
// 地址：0xf16f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_send_second_incoming(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 unaff_r6;
  char in_OV;
  undefined1 auStack_a0 [128];

  if (in_OV == '\0') {
    register0x00000054 = (BADSPACEBASE *)(auStack_a0 + 0x80);
    unaff_r6 = param_1;
  }
  *(int *)((int)register0x00000054 + -4) = __stack_chk_guard;
  if (0 < DAT_0047a7a4) {
    iVar3 = 0;
    puVar2 = arry_app_callback;
    do {
      if (*(code **)(puVar2 + 0x84) == (code *)0x0) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
          uRam00000000 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xf175c);
          (*pcVar1)();
        }
        __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe658);
        uRam00000000 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xf1780);
        (*pcVar1)();
      }
      iVar3 = iVar3 + 1;
      (**(code **)(puVar2 + 0x84))(unaff_r6,param_2,param_3);
      puVar2 = puVar2 + 0x1d4;
    } while (iVar3 < DAT_0047a7a4);
  }
  if (*(int *)((int)register0x00000054 + -4) != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
