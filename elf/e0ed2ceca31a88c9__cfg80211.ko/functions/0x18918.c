// 功能：实现 get_key_callback：查询、读取或获取所需数据；调用 nla_put，操作全局量 LAB_000189ce，根据条件分支处理，读写参数对象字段。
// 名称：get_key_callback
// 地址：0x18918
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void get_key_callback(int *param_1,int *param_2)

{
  int iVar1;
  short *psVar2;
  int local_1c [2];

  if (((*param_2 == 0) || (iVar1 = nla_put(*param_1,7,param_2[2]), iVar1 == 0)) &&
     ((param_2[1] == 0 || (iVar1 = nla_put(*param_1,10,param_2[3]), iVar1 == 0)))) {
    if (param_2[4] != 0) {
      local_1c[0] = param_2[4];
      iVar1 = nla_put(*param_1,9,4,local_1c);
      if (iVar1 != 0) goto LAB_000189ce;
    }
    psVar2 = *(short **)(*param_1 + 0x9c);
    iVar1 = nla_put(*param_1,0x50,0);
    if (((psVar2 != (short *)0x0 && -1 < iVar1) &&
        ((*param_2 == 0 || (iVar1 = nla_put(*param_1,1,param_2[2]), iVar1 == 0)))) &&
       ((param_2[1] == 0 || (iVar1 = nla_put(*param_1,4,param_2[3]), iVar1 == 0)))) {
      if (param_2[4] != 0) {
        local_1c[0] = param_2[4];
        iVar1 = nla_put(*param_1,3,4,local_1c);
        if (iVar1 != 0) goto LAB_000189ce;
      }
      local_1c[0] = CONCAT31(local_1c[0]._1_3_,(char)param_1[2]);
      iVar1 = nla_put(*param_1,2,1,local_1c);
      if (iVar1 == 0) {
        *psVar2 = (short)*(undefined4 *)(*param_1 + 0x9c) - (short)psVar2;
        return;
      }
    }
  }
LAB_000189ce:
  param_1[1] = 1;
  return;
}
