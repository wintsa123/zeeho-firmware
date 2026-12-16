// 功能：实现 _rtw_txpwr_lmt_get_by_name：查询、读取或获取所需数据；调用 rtw_end_of_queue_search、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_rtw_txpwr_lmt_get_by_name
// 地址：0x47d50
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _rtw_txpwr_lmt_get_by_name(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*(int *)(param_1 + 0x43c);
  while( true ) {
    iVar1 = rtw_end_of_queue_search(param_1 + 0x43c,piVar2);
    if (iVar1 != 0) {
      return 0;
    }
    iVar3 = *piVar2;
    iVar1 = strcmp((char *)(piVar2 + 0x2be),param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)iVar3;
  }
  return (int)piVar2;
}
