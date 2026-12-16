// 功能：实现 rtw_mi_get_ch_setting_union_by_ifbmp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4774、0x800000、0x6c9。
// 名称：rtw_mi_get_ch_setting_union_by_ifbmp
// 地址：0x3c578
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_mi_get_ch_setting_union_by_ifbmp
          (int param_1,uint param_2,undefined1 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  if (*(char *)(param_1 + 0xfc) == '\0') {
    uVar3 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xf8);
    uVar3 = 0;
    if (iVar4 != 0) {
      if ((param_2 >> (uint)*(byte *)(iVar4 + 0x4774) & 1) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        if ((*(uint *)(iVar4 + 0x18) & 0x81) != 0) {
          if ((*(uint *)(iVar4 + 0x18) & 0x800000) == 0) {
            uVar1 = *(undefined1 *)(iVar4 + 0x6c9);
            uVar2 = *(undefined1 *)(iVar4 + 0x6ca);
            if (param_3 != (undefined1 *)0x0) {
              *param_3 = *(undefined1 *)(iVar4 + 0x6c8);
            }
            if (param_4 != (undefined1 *)0x0) {
              *param_4 = uVar1;
            }
            uVar3 = 1;
            if (param_5 != (undefined1 *)0x0) {
              *param_5 = uVar2;
              uVar3 = 1;
            }
          }
          else {
            uVar3 = 0;
          }
        }
      }
    }
  }
  return uVar3;
}
