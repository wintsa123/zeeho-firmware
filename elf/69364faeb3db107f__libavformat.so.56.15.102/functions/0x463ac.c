// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_dict_copy、FUN_000454e0、FUN_0002d5a8、memset、FUN_00044cf4，操作全局量 LAB_000463d4、LAB_0004649a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000463ac
// 地址：0x463ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000463ac(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *__s;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;

  iVar6 = *(int *)(param_1 + 8);
  __s = (int *)(iVar6 + 0x103c);
  iVar5 = 0;
  iVar3 = 0;
LAB_000463d4:
  do {
    av_dict_copy(param_2,*(undefined4 *)(iVar6 + 0x1790),0);
    iVar7 = *__s;
    iVar1 = FUN_000454e0(param_1,param_2);
    if (iVar1 < 0) {
      if (*(int *)(iVar6 + 4) == 0) {
        return iVar1;
      }
      FUN_0002d5a8(iVar6 + 4);
      return iVar1;
    }
    iVar5 = iVar5 + 1;
    uVar2 = *(uint *)(iVar6 + 0x1014);
    if (uVar2 == 0x191) {
      if (((iVar7 != 0) && (*(int *)(iVar6 + 0x1398) == 0)) || (*__s == 0 || 3 < iVar5))
      goto LAB_0004649a;
    }
    else {
      if (uVar2 != 0x197) {
        uVar4 = uVar2 - 0x12d;
        bVar9 = 0x132 < uVar2;
        bVar8 = uVar2 == 0x133;
        if (!bVar8) {
          bVar9 = 1 < uVar4;
        }
        if (!bVar9 || (bVar8 || uVar4 == 2)) {
          uVar2 = 1;
        }
        if (bVar9 && (!bVar8 && uVar4 != 2)) {
          uVar2 = 0;
        }
        if (iVar1 == 1) {
          uVar2 = uVar2 & 1;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return 0;
        }
        FUN_0002d5a8(iVar6 + 4);
        if (7 < iVar3) {
          return -5;
        }
        memset(__s,0,0x360);
        iVar5 = 0;
        iVar3 = iVar3 + 1;
        goto LAB_000463d4;
      }
      if (((iVar7 != 0) && (*(int *)(iVar6 + 0x16f8) == 0)) ||
         (*(int *)(iVar6 + 0x139c) == 0 || 3 < iVar5)) {
LAB_0004649a:
        if (*(int *)(iVar6 + 4) != 0) {
          FUN_0002d5a8(iVar6 + 4);
          uVar2 = *(uint *)(iVar6 + 0x1014);
        }
        iVar3 = FUN_00044cf4(uVar2,0xfffffffb);
        return iVar3;
      }
    }
    FUN_0002d5a8(iVar6 + 4);
  } while( true );
}
