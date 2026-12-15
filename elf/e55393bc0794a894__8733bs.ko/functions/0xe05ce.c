// 功能：实现 phydm_la_bb_adv_cmd_show_jgr3：处理相关业务逻辑；调用 snprintf，使用字符串 "*And0 Disable=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_bb_adv_cmd_show_jgr3
// 地址：0xe05ce
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_bb_adv_cmd_show_jgr3(int param_1,uint *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = *param_2;
  if (uVar1 < *param_4) {
    iVar2 = snprintf((char *)(uVar1 + param_3),*param_4 - uVar1,"  *And0 Disable=%d\n",
                     (uint)*(byte *)(param_1 + 0x6391));
    uVar1 = iVar2 + *param_2;
    *param_2 = uVar1;
    if (uVar1 < *param_4) {
      iVar2 = snprintf((char *)(uVar1 + param_3),*param_4 - uVar1,
                       "  *And1{sel,val,inv}={0x%x,0x%x,%d}\n  *And2{sel,val,inv}={0x%x,0x%x,%d}\n  *And3{sel,val,inv}={0x%x,0x%x,%d}\n"
                       ,(uint)*(byte *)(param_1 + 0x6392),(uint)*(byte *)(param_1 + 0x6393),
                       (uint)*(byte *)(param_1 + 0x6394),(uint)*(byte *)(param_1 + 0x6395),
                       (uint)*(byte *)(param_1 + 0x6396),(uint)*(byte *)(param_1 + 0x6397),
                       (uint)*(byte *)(param_1 + 0x6398),(uint)*(byte *)(param_1 + 0x6399),
                       (uint)*(byte *)(param_1 + 0x639a));
      uVar1 = iVar2 + *param_2;
      *param_2 = uVar1;
      if (uVar1 < *param_4) {
        iVar2 = snprintf((char *)(uVar1 + param_3),*param_4 - uVar1,
                         "  *And4{mask,bitmap,inv}={0x%x,0x%x,%d}\n",*(uint *)(param_1 + 0x639c),
                         *(uint *)(param_1 + 0x63a0),(uint)*(byte *)(param_1 + 0x63a4));
        *param_2 = *param_2 + iVar2;
      }
    }
  }
  return;
}
