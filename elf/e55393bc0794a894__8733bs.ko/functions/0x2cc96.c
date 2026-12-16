// 功能：实现 rtw_rfctl_overlap_radar_detect_ch：处理相关业务逻辑；调用 _rtw_rfctl_overlap_radar_detect_ch，读写参数对象字段。
// 名称：rtw_rfctl_overlap_radar_detect_ch
// 地址：0x2cc96
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_overlap_radar_detect_ch
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_rfctl_overlap_radar_detect_ch
            (param_1,*(undefined1 *)(param_1 + -0x580),*(undefined1 *)(param_1 + -0x57f),
             *(undefined1 *)(param_1 + -0x57e),param_4);
  return;
}
