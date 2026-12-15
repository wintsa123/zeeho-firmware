// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ccf4、FUN_000266d8、FUN_0001cd8c、FUN_0003cb74、FUN_0004afa8，操作全局量 LAB_000282b6、LAB_00028318，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028190
// 地址：0x28190
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00028190(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_1a;
  char local_19;

  iVar5 = *(int *)(param_1 + 0xc);
  local_1a = 0;
  if (*(int *)(iVar5 + 0x124) != 0) {
    uVar1 = FUN_0001ccf4(param_1,1,0,&local_1a);
    if (uVar1 != 0) {
      if (*(int *)(iVar5 + 0x2d0) == 0) {
        *param_2 = 0xffffffff;
        uVar1 = FUN_000266d8(param_1,iVar5);
        return uVar1;
      }
      return uVar1;
    }
    iVar2 = FUN_0001cd8c(param_1,1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x10c);
  if (*(char *)(iVar5 + 0x2de) != '\0') {
    iVar3 = *(int *)(param_1 + 0xc);
    uVar1 = FUN_0003cb74(param_1,iVar3 + 0x248,0);
    *param_2 = (uint)(*(char *)(iVar3 + 0x2de) == '\0');
    if (uVar1 != 0) {
      return uVar1;
    }
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x2e2) << 0x1a)) {
      return 0;
    }
    *param_2 = 0;
  }
  if (1 < *(uint *)(iVar2 + 8)) {
    FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
    uVar1 = *(byte *)(iVar5 + 0x2e2) & 0x20;
    if ((*(byte *)(iVar5 + 0x2e2) & 0x20) != 0) {
      return 0;
    }
LAB_000282b6:
    *param_2 = 1;
    return uVar1;
  }
  if ((int)((uint)*(byte *)(iVar5 + 0x2e2) << 0x1a) < 0) {
    uVar1 = FUN_0002800c(param_1,&local_19);
    if (uVar1 != 0) {
      return uVar1;
    }
    if (local_19 == '\0') {
      return 0;
    }
    uVar1 = FUN_00027328(param_1);
    *(byte *)(iVar5 + 0x2e2) = *(byte *)(iVar5 + 0x2e2) & 0xdf;
    if (uVar1 != 0) {
      return uVar1;
    }
    uVar4 = FUN_000273fc(param_1);
    uVar1 = 0;
    if (uVar4 != 0) {
      return uVar4;
    }
    goto LAB_000282b6;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b) < 0) {
    uVar1 = FUN_00027e7c(param_1,iVar5,(*(byte *)(param_1 + 0xb99) & 0x7f) >> 6,0x16);
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar5 = *(int *)(param_1 + 0xc);
    goto LAB_00028318;
  }
  *(undefined8 *)(iVar2 + 0x10) = 0xff;
  iVar3 = FUN_00021b7c(param_1);
  if (iVar3 == 0) {
    if (-1 < *(int *)(param_1 + 0x8c)) {
      *(byte *)(iVar5 + 0x2e2) = *(byte *)(iVar5 + 0x2e2) | 2;
    }
    if ((*(char *)(param_1 + 0xb99) < '\0') || (*(int *)(iVar5 + 0x29c) == 0)) {
      if (*(int *)(iVar2 + 8) != 0) goto LAB_00028312;
      uVar1 = FUN_00027e7c(param_1,iVar5,1,0x14);
    }
    else {
      uVar1 = FUN_00027e7c(param_1,iVar5,(*(byte *)(param_1 + 0xb99) & 0x7f) >> 6,0x15);
    }
    if (uVar1 != 0) {
      return uVar1;
    }
  }
LAB_00028312:
  iVar5 = *(int *)(param_1 + 0xc);
LAB_00028318:
  uVar1 = FUN_0003cb74(param_1,iVar5 + 0x248,0);
  *param_2 = (uint)(*(char *)(iVar5 + 0x2de) == '\0');
  return uVar1;
}
