// 功能：实现 GOMP_doacross_post：设置、写入或发送数据；调用 coprocessor_movefromRt、DataMemoryBarrier、FUN_0002fc08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GOMP_doacross_post
// 地址：0x1ddc0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_doacross_post(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar7 = (undefined4 *)(*(int **)(iVar3 + 0xc))[8];
  if ((puVar7 == (undefined4 *)0x0) || (iVar8 = puVar7[5], iVar8 == 0)) {
    DataMemoryBarrier(0x1b);
    return;
  }
  iVar5 = **(int **)(iVar3 + 0xc);
  if (iVar5 == 1) {
    iVar3 = *(int *)(iVar3 + 0x14);
  }
  else if (iVar5 == 3) {
    iVar3 = *param_1;
  }
  else {
    iVar3 = FUN_0002fc08(*param_1,*puVar7,iVar3,iVar5,param_4);
  }
  iVar3 = puVar7[2] * iVar3;
  if (*(char *)(puVar7 + 4) == '\0') {
    DataMemoryBarrier(0x1b);
    iVar5 = puVar7[3];
    if (iVar5 != 0) {
      piVar1 = param_1 + iVar5;
      piVar6 = (int *)(iVar8 + iVar3 + (iVar5 + -1) * 4);
      do {
        piVar1 = piVar1 + -1;
        if (*piVar1 + 1 != *piVar6) {
          DataMemoryBarrier(0x1b);
          *piVar6 = *piVar1 + 1;
        }
        piVar6 = piVar6 + -1;
      } while (piVar1 != param_1);
      return;
    }
  }
  else {
    uVar4 = *param_1 << (puVar7[0xb] & 0xff);
    if (1 < (uint)puVar7[3]) {
      puVar2 = puVar7 + 0xb;
      piVar1 = param_1 + 1;
      do {
        piVar6 = piVar1 + 1;
        puVar2 = puVar2 + 1;
        uVar4 = uVar4 | *piVar1 << (*puVar2 & 0xff);
        piVar1 = piVar6;
      } while (param_1 + puVar7[3] != piVar6);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar8 + iVar3) != uVar4 + 1) {
      *(uint *)(iVar8 + iVar3) = uVar4 + 1;
    }
  }
  return;
}
