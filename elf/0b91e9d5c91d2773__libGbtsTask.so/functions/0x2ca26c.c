// 功能：实现 get_gattscan_gattId：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历。
// 名称：get_gattscan_gattId
// 地址：0x2ca26c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002ca2b8) */

void get_gattscan_gattId(void)

{
  int iVar1;

  if (gattDataInstCount != 0) {
    iVar1 = 0;
    do {
      if ((*(char *)(*(int *)(gattDataInst + iVar1 * 4) + 0x8e) == '\0') &&
         (*(short *)(*(int *)(gattDataInst + iVar1 * 4) + 0x12) == -1)) {
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)gattDataInstCount);
  }
  return;
}
