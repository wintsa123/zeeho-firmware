// 功能：实现 gzflush：处理相关业务逻辑；调用 FUN_4215cda0、memset、CARRY4、FUN_4215cc7c，操作全局量 LAB_4215d3a2，根据条件分支处理，包含循环遍历。
// 名称：gzflush
// 地址：0x4215d300
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzflush(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint __n;
  bool bVar6;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if (((*(int *)(param_1 + 0x10) != 0x79b1) || (*(int *)(param_1 + 0x5c) != 0)) || (4 < param_2)) {
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar4 = *(uint *)(param_1 + 0x50);
    iVar5 = *(int *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x58) = 0;
    if ((*(int *)(param_1 + 0x68) != 0) && (iVar2 = FUN_4215cda0(), iVar2 == -1)) goto LAB_4215d3a2;
    if (uVar4 != 0 || iVar5 != 0) {
      bVar1 = true;
      do {
        __n = *(uint *)(param_1 + 0x1c);
        if (iVar5 < (int)(uint)(uVar4 < *(uint *)(param_1 + 0x1c))) {
          __n = uVar4;
        }
        if (bVar1) {
          memset(*(void **)(param_1 + 0x24),0,__n);
        }
        uVar3 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 0x68) = __n;
        *(uint *)(param_1 + 8) = uVar3 + __n;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,__n);
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x24);
        iVar2 = FUN_4215cda0(param_1);
        bVar1 = false;
        if (iVar2 == -1) goto LAB_4215d3a2;
        bVar6 = uVar4 < __n;
        uVar4 = uVar4 - __n;
        iVar5 = iVar5 - (uint)bVar6;
      } while (uVar4 != 0 || iVar5 != 0);
    }
  }
  FUN_4215cc7c(param_1,param_2);
LAB_4215d3a2:
  return *(undefined4 *)(param_1 + 0x5c);
}
