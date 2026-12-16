// 功能：实现 omp_get_place_proc_ids：查询、读取或获取所需数据；操作全局量 DAT_00042494、DAT_00042460，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：omp_get_place_proc_ids
// 地址：0x27680
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_get_place_proc_ids(uint param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar1 = DAT_00042494;
  if (((int)param_1 < 0) || (DAT_00042460 <= param_1)) {
    return;
  }
  uVar4 = DAT_00042494 * 8;
  iVar5 = *(int *)(DAT_0004243c + param_1 * 4);
  if (uVar4 != 0) {
    uVar3 = 0;
    do {
      puVar2 = param_2;
      if ((uVar3 >> 3 < uVar1) &&
         ((int)((*(uint *)(iVar5 + (uVar3 >> 5) * 4) >> (uVar3 & 0x1f)) << 0x1f) < 0)) {
        puVar2 = param_2 + 1;
        *param_2 = uVar3;
      }
      uVar3 = uVar3 + 1;
      param_2 = puVar2;
    } while (uVar4 != uVar3);
  }
  return;
}
