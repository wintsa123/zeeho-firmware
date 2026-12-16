// 功能：实现 sm_find_by_cid：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历。
// 名称：sm_find_by_cid
// 地址：0x269e50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00269e86) */

void sm_find_by_cid(uint param_1)

{
  undefined4 *puVar1;

  puVar1 = &p_acl_list;
  do {
    puVar1 = (undefined4 *)*puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  } while ((puVar1[0x15] == 0) || (*(ushort *)(puVar1[0x15] + 4) != param_1));
  return;
}
