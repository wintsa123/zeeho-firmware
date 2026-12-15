// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00016770_1、LAB_000210e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002104c
// 地址：0x2104c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002104c(int *param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint local_48;
  undefined1 *local_44 [11];

  if (param_3 < 0xf && param_2 != 0x300) {
    param_1[3] = param_3;
    param_1[4] = param_4;
  }
  else {
    local_48 = 0xffffffff;
    local_44[0] = &LAB_00016770_1;
    local_44[1] = (undefined1 *)0x1257c;
    local_44[2] = (undefined1 *)0xd882;
    local_44[3] = (undefined1 *)0xb3b9;
    local_44[4] = (undefined1 *)0x92be;
    local_44[5] = (undefined1 *)0x6c41;
    local_44[6] = (undefined1 *)0x59dc;
    local_44[7] = (undefined1 *)0x495f;
    local_44[8] = (undefined1 *)0x3620;
    local_44[9] = (undefined1 *)0x2cee;
    local_44[10] = (undefined1 *)0x24af;
    uVar3 = param_4;
    if (param_2 == 0x300) {
      uVar3 = (uint)((ulonglong)(param_4 << 2) * 0xaaaaaaab >> 0x20);
    }
    param_3 = 0;
    puVar5 = &local_48;
    if (param_2 == 0x300) {
      uVar3 = uVar3 >> 1;
      puVar5 = &local_48;
    }
    do {
      if ((uVar3 < *puVar5) && (puVar5[1] <= uVar3)) break;
      param_3 = param_3 + 1;
      puVar5 = puVar5 + 1;
    } while (param_3 != 0xb);
    param_1[3] = param_3;
    param_1[4] = param_4;
    if (param_2 == 0x300) {
      iVar2 = 2;
      goto LAB_000210e0;
    }
  }
  if (param_2 < 0x301) {
    if (param_2 == 0x1e0) {
      iVar2 = 4;
    }
    else {
      if (param_2 != 0x200) {
        return 0x2003;
      }
      iVar2 = 3;
    }
  }
  else if (param_2 == 0x3c0) {
    iVar2 = 1;
  }
  else {
    if (param_2 != 0x400) {
      return 0x2003;
    }
    iVar2 = 0;
  }
LAB_000210e0:
  iVar2 = param_3 * 0xc + iVar2 * 0xc0;
  iVar4 = *(int *)(&DAT_000e50c8 + iVar2);
  iVar6 = *(int *)(&DAT_000e50cc + iVar2);
  cVar1 = (&UNK_000e50d0)[iVar2];
  *param_1 = iVar4;
  param_1[1] = iVar6;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(&UNK_000e50d0 + iVar2);
  if (cVar1 == '\0' || iVar4 == 0) {
    param_1[4] = 0;
    return 0x2003;
  }
  return 0;
}
