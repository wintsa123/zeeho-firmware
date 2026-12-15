// 功能：实现 rtw_ethtool_get_drvinfo：查询、读取或获取所需数据；调用 strlcpy、scnprintf，使用字符串 "v5.14.2.1-48-g54206815b.20221004_COEX20210319…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ethtool_get_drvinfo
// 地址：0x69f06
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ethtool_get_drvinfo(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x1cc);
  if (piVar2 == (int *)0x0) {
    strlcpy(param_2 + 4,&_LC13,0x20);
  }
  else {
    strlcpy(param_2 + 4,**(undefined4 **)(*(int *)(*piVar2 + 0xd8) + 0x44),0x20);
  }
  strlcpy(param_2 + 0x24,"v5.14.2.1-48-g54206815b.20221004_COEX20210319-5555",0x20);
  if ((*(int *)(param_1 + 0x480) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x480) + 0x4558), iVar1 == 0)) {
    strlcpy(param_2 + 0x44,&_LC13,0x20);
  }
  else {
    scnprintf(param_2 + 0x44,0x20,"%d.%d",*(undefined2 *)(iVar1 + 0x2c),
              *(undefined2 *)(iVar1 + 0x30));
  }
  iVar1 = *(int *)(*(int *)(*piVar2 + 0xd8) + 0x2c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(*piVar2 + 0xd8) + 8);
  }
  strlcpy(param_2 + 100,iVar1,0x20);
  return;
}
