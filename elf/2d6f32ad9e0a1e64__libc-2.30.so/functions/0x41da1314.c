// 功能：实现 makecontext：处理相关业务逻辑；操作全局量 LAB_41da1300，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：makecontext
// 地址：0x41da1314
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void makecontext(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 *local_1c;
  undefined4 uStack_4;

  uVar4 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10);
  uVar3 = uVar4 & 4;
  if ((int)param_3 < 5) {
    if (uVar3 != 0) {
      uVar4 = uVar4 - 4;
    }
    *(undefined4 *)(param_1 + 0x5c) = param_2;
    *(uint *)(param_1 + 0x54) = uVar4;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 4);
    *(undefined1 **)(param_1 + 0x58) = &LAB_41da1300;
    if (param_3 == 0) {
      return;
    }
  }
  else {
    if ((int)(param_3 << 0x1f) < 0) {
      bVar5 = uVar3 == 0;
    }
    else {
      bVar5 = false;
      if (uVar3 != 0) {
        bVar5 = true;
      }
    }
    if (bVar5) {
      uVar4 = uVar4 - 4;
    }
    *(undefined4 *)(param_1 + 0x5c) = param_2;
    uVar4 = uVar4 + (4 - param_3) * 4;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 4);
    *(uint *)(param_1 + 0x54) = uVar4;
    *(undefined1 **)(param_1 + 0x58) = &LAB_41da1300;
  }
  local_1c = &uStack_4;
  puVar1 = (undefined4 *)(param_1 + 0x1c);
  uVar3 = 0;
  do {
    puVar2 = local_1c + 1;
    uVar3 = uVar3 + 1;
    bVar5 = 2 < uVar3;
    if (uVar3 < 4) {
      bVar5 = param_3 <= uVar3;
    }
    puVar1 = puVar1 + 1;
    *puVar1 = *local_1c;
    local_1c = puVar2;
  } while (!bVar5);
  if (uVar3 < param_3) {
    puVar1 = (undefined4 *)(uVar4 - 4);
    do {
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar2;
      puVar2 = puVar2 + 1;
    } while (uVar3 != param_3);
  }
  return;
}
