// 功能：实现 sdp_sda_handler：处理相关业务逻辑；调用 CsrSchedMessageGet、SDC_Search_Request、SDC_Attribute_Request、SDC_Search_Attribute_Request、SDC_Open_Search_Request，按多分支选择处理路径。
// 名称：sdp_sda_handler
// 地址：0x257138
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_sda_handler(void)

{
  short local_12;
  undefined2 *local_10;
  int local_c;

  local_c = __stack_chk_guard;
  CsrSchedMessageGet(&local_12,&local_10);
  if (local_12 != -1) {
    switch(*local_10) {
    case 0x700:
      SDC_Search_Request();
      break;
    case 0x701:
      SDC_Attribute_Request();
      break;
    case 0x702:
      SDC_Search_Attribute_Request();
      break;
    case 0x703:
      SDC_Open_Search_Request();
      break;
    case 0x704:
      SDC_Close_Search_Request();
      break;
    case 0x705:
      SDC_Config_Request();
      break;
    case 0x706:
      SDC_Terminate_Primative_Request();
      break;
    default:
      sdp_ts_handler();
    }
  }
  CsrPmemFree(local_10);
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
