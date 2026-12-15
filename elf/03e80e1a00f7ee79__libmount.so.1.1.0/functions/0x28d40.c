// 功能：实现 mnt_context_get_table：查询、读取或获取所需数据；调用 mnt_new_table、mnt_table_set_parser_errcb、mnt_context_switch_target_ns、mnt_table_parse_file、mnt_context_get_cache，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_context_get_table
// 地址：0x28d40
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_get_table(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_3 == (int *)0x0 || param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = mnt_new_table();
    *param_3 = iVar1;
    if (iVar1 == 0) {
      iVar1 = -0xc;
    }
    else {
      if (*(int *)(param_1 + 0x24) != 0) {
        mnt_table_set_parser_errcb();
      }
      iVar1 = mnt_context_switch_target_ns(param_1);
      if (iVar1 != 0) {
        iVar2 = mnt_table_parse_file(*param_3,param_2);
        if (iVar2 == 0) {
          iVar4 = *param_3;
          uVar3 = mnt_context_get_cache(param_1);
          mnt_table_set_cache(iVar4,uVar3);
        }
        else {
          mnt_unref_table(*param_3);
        }
        iVar1 = mnt_context_switch_ns(param_1,iVar1);
        if (iVar1 != 0) {
          return iVar2;
        }
      }
      iVar1 = -0x1391;
    }
  }
  return iVar1;
}
