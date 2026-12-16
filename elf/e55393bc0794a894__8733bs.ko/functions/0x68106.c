// 功能：实现 map_read8：查询、读取或获取所需数据；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os_dep/osdep_se…"，根据条件分支处理，包含循环遍历。
// 名称：map_read8
// 地址：0x68106
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 map_read8(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar1 = param_1[2];
  if ((int)(uint)*param_1 < param_2 + 1) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/osdep_service.c",0xd21,param_3,
                       (uint)*param_1,param_4);
  }
  else if (param_1[1] != 0) {
    uVar4 = 0;
    iVar3 = *(int *)(param_1 + 4);
    do {
      uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 4) + uVar4 * 8);
      if (param_2 < (int)(*(ushort *)(iVar3 + 2) + uVar2) && (int)uVar2 < param_2 + 1) {
        return *(undefined1 *)(*(int *)(iVar3 + 4) + (param_2 - uVar2));
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 8;
    } while (uVar4 != param_1[1]);
  }
  return (char)uVar1;
}
