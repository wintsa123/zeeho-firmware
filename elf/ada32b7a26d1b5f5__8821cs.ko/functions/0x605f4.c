// 功能：实现 scdb_findEntry：查询、读取或获取所需数据；调用 __memzero、memcmp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：scdb_findEntry
// 地址：0x605f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int scdb_findEntry(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 local_21 [7];
  uint local_1a;

  __memzero(local_21,0x11);
  local_21[0] = 1;
  local_1a = *param_3;
  piVar2 = *(int **)(param_1 +
                    ((((local_1a & 0xffff) >> 8 ^ local_1a ^ (local_1a & 0xffffff) >> 0x10 ^
                      local_1a >> 0x18) & 0xf) + 0x11f8) * 4);
  while ((piVar2 != (int *)0x0 && (iVar1 = memcmp(piVar2 + 6,local_21,0x11), iVar1 != 0))) {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}
