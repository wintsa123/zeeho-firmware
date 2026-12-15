// 功能：实现 rtk_parse_command：解析输入并执行相应处理流程；调用 FUN_0001f620、rtk_notify_btoperation_to_wifi，使用字符串 "notify wifi inquiry start"，并访问全局量 LAB_00016248，按多分支选择处理路径。
// 名称：rtk_parse_command
// 地址：0x21848
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_parse_command(ushort *param_1)

{
  ushort uVar1;
  undefined4 uVar2;

  uVar1 = *param_1;
  if (uVar1 < 0x40a) {
    switch(uVar1) {
    case 0x401:
    case 0x403:
      if (rtk_prof[0xae] == '\0') {
        rtk_prof[0xae] = '\x01';
        FUN_0001f620("notify wifi inquiry start");
        uVar2 = 1;
LAB_00016248:
        rtk_notify_btoperation_to_wifi(uVar2,0,0);
        return;
      }
      break;
    case 0x402:
    case 0x404:
      if (rtk_prof[0xae] != '\0') {
        rtk_prof[0xae] = '\0';
        FUN_0001f620("notify wifi inquiry stop");
        uVar2 = 2;
        goto LAB_00016248;
      }
      break;
    case 0x409:
      if (rtk_prof[0xaf] == '\0') {
        rtk_prof[0xaf] = '\x01';
        FUN_0001f620("notify wifi page start");
        uVar2 = 3;
        goto LAB_00016248;
      }
    }
  }
  else if (((uVar1 == 0xfd57) && (*(char *)((int)param_1 + 3) == '\x01')) &&
          ((char)param_1[2] == '\0')) {
    DAT_000492fc = *(undefined1 *)((int)param_1 + 5);
    DAT_000492fd = rtkbt_apcf_wp_en;
    DAT_000492fe = rtkbt_apcf_wp_wd[DAT_00049304];
    DAT_000492ff = rtkbt_apcf_wp_wf[DAT_00049304];
    DAT_00049304 = DAT_00049304 + 1;
  }
  return;
}
