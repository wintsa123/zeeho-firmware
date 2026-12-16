// 功能：实现 rtw_parse_wpa2_ie：解析输入并执行相应处理流程；调用 rtw_rsne_info_parse、rtw_get_rsn_cipher_suite、rtw_get_akm_suite_bitmap，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_parse_wpa2_ie
// 地址：0x24164
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_parse_wpa2_ie(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint *param_4,
                     undefined4 *param_5,uint *param_6,undefined1 *param_7,undefined1 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int local_40;
  ushort local_3c;
  int local_38;
  ushort local_34;
  int local_30;
  ushort *local_2c;
  int local_20;

  iVar1 = rtw_rsne_info_parse(param_1,param_2,&local_40);
  if (iVar1 == 1) {
    if (param_3 != (undefined4 *)0x0) {
      if (local_40 == 0) {
        *param_3 = 0;
      }
      else {
        uVar2 = rtw_get_rsn_cipher_suite();
        *param_3 = uVar2;
      }
    }
    if (((param_4 != (uint *)0x0) && (*param_4 = 0, local_38 != 0)) && (local_3c != 0)) {
      iVar4 = 0;
      do {
        uVar3 = rtw_get_rsn_cipher_suite(local_38 + iVar4 * 4);
        *param_4 = *param_4 | uVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)local_3c);
    }
    if (param_5 != (undefined4 *)0x0) {
      if (local_20 == 0) {
        *param_5 = 0x100;
      }
      else {
        uVar2 = rtw_get_rsn_cipher_suite();
        *param_5 = uVar2;
      }
    }
    if (((param_6 != (uint *)0x0) && (*param_6 = 0, local_30 != 0)) && (local_34 != 0)) {
      iVar4 = 0;
      do {
        uVar3 = rtw_get_akm_suite_bitmap(local_30 + iVar4 * 4);
        *param_6 = *param_6 | uVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)local_34);
    }
    if (param_7 != (undefined1 *)0x0) {
      *param_7 = 0;
      if (local_2c != (ushort *)0x0) {
        *param_7 = (char)((*local_2c & 0xff) >> 6);
      }
    }
    if (param_8 != (undefined1 *)0x0) {
      *param_8 = 0;
      if (local_2c != (ushort *)0x0) {
        *param_8 = (char)((*local_2c & 0xfff) >> 10);
      }
    }
  }
  return iVar1;
}
