// 功能：实现 jpeg_copy_critical_parameters：复制、移动或整理数据；调用 jpeg_set_defaults、jpeg_set_colorspace、jpeg_alloc_quant_table、memcpy，操作全局量 LAB_00023486，根据条件分支处理，包含循环遍历。
// 名称：jpeg_copy_critical_parameters
// 地址：0x23330
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_copy_critical_parameters(int param_1,int *param_2)

{
  undefined2 uVar1;
  void *__dest;
  undefined4 *puVar2;
  void *__src;
  int iVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  uint uVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  short *psVar11;
  int local_30;

  iVar3 = param_2[5];
  if (iVar3 != 100) {
    puVar2 = (undefined4 *)*param_2;
    puVar2[5] = 0x14;
    puVar2[6] = iVar3;
    (*(code *)*puVar2)(param_2);
  }
  piVar5 = param_2 + 0x12;
  *(undefined8 *)(param_2 + 7) = *(undefined8 *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x28);
  param_2[9] = *(int *)(param_1 + 0x24);
  param_2[10] = iVar3;
  jpeg_set_defaults(param_2);
  jpeg_set_colorspace(param_2,*(undefined4 *)(param_1 + 0x28));
  iVar3 = *(int *)(param_1 + 300);
  param_2[0xe] = *(int *)(param_1 + 0xd4);
  param_2[0x2f] = iVar3;
  piVar8 = (int *)(param_1 + 0xa4);
  do {
    __src = (void *)*piVar8;
    if (__src != (void *)0x0) {
      __dest = (void *)*piVar5;
      if (__dest == (void *)0x0) {
        __dest = (void *)jpeg_alloc_quant_table(param_2);
        *piVar5 = (int)__dest;
        __src = (void *)*piVar8;
      }
      memcpy(__dest,__src,0x80);
      *(undefined4 *)(*piVar5 + 0x80) = 0;
    }
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + 1;
  } while (piVar5 != param_2 + 0x16);
  iVar3 = *(int *)(param_1 + 0x24);
  param_2[0xf] = iVar3;
  if (iVar3 - 1U < 10) {
    iVar4 = *(int *)(param_1 + 0xd8);
    iVar3 = param_2[0x11];
  }
  else {
    puVar2 = (undefined4 *)*param_2;
    puVar2[5] = 0x1a;
    puVar2[6] = iVar3;
    puVar2[7] = 10;
    (*(code *)*puVar2)(param_2);
    iVar4 = *(int *)(param_1 + 0xd8);
    iVar3 = param_2[0x11];
    if (param_2[0xf] < 1) goto LAB_00023486;
  }
  puVar9 = (undefined8 *)(iVar4 + 8);
  puVar10 = (undefined8 *)(iVar3 + 8);
  local_30 = 0;
  do {
    *(undefined4 *)(puVar10 + -1) = *(undefined4 *)(puVar9 + -1);
    *puVar10 = *puVar9;
    uVar7 = *(uint *)(puVar9 + 1);
    *(uint *)(puVar10 + 1) = uVar7;
    if ((uVar7 < 4) && (iVar3 = *(int *)(param_1 + (uVar7 + 0x28) * 4 + 4), iVar3 != 0)) {
      iVar4 = *(int *)((int)puVar9 + 0x44);
    }
    else {
      puVar2 = (undefined4 *)*param_2;
      puVar2[5] = 0x34;
      puVar2[6] = uVar7;
      (*(code *)*puVar2)(param_2);
      iVar4 = *(int *)((int)puVar9 + 0x44);
      iVar3 = *(int *)(param_1 + (uVar7 + 0x28) * 4 + 4);
    }
    if (iVar4 != 0) {
      psVar6 = (short *)(iVar4 + -2);
      psVar11 = (short *)(iVar3 + -2);
      do {
        psVar6 = psVar6 + 1;
        psVar11 = psVar11 + 1;
        if (*psVar6 != *psVar11) {
          puVar2 = (undefined4 *)*param_2;
          puVar2[5] = 0x2c;
          puVar2[6] = uVar7;
          (*(code *)*puVar2)(param_2);
        }
      } while (psVar6 != (short *)(iVar4 + 0x7e));
    }
    puVar9 = (undefined8 *)((int)puVar9 + 0x54);
    puVar10 = (undefined8 *)((int)puVar10 + 0x54);
    local_30 = local_30 + 1;
  } while (local_30 < param_2[0xf]);
LAB_00023486:
  if (*(int *)(param_1 + 0x118) != 0) {
    if (*(char *)(param_1 + 0x11c) == '\x01') {
      *(undefined1 *)(param_2 + 0x35) = 1;
      *(undefined1 *)((int)param_2 + 0xd5) = *(undefined1 *)(param_1 + 0x11d);
    }
    *(undefined1 *)((int)param_2 + 0xd6) = *(undefined1 *)(param_1 + 0x11e);
    uVar1 = *(undefined2 *)(param_1 + 0x122);
    *(undefined2 *)(param_2 + 0x36) = *(undefined2 *)(param_1 + 0x120);
    *(undefined2 *)((int)param_2 + 0xda) = uVar1;
  }
  return;
}
