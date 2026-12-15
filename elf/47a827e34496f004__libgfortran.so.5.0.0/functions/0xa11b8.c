// 功能：实现 _gfortran_random_r8：处理相关业务逻辑；调用 block、FUN_000a0d34、FUN_000a0d68、__aeabi_ul2d，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_random_r8
// 地址：0xa11b8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a1282) */

void _gfortran_random_r8(double *param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;

  pcVar1 = (char *)FUN_000a0d34();
  if (*pcVar1 == '\0') {
    FUN_000a0d68(pcVar1);
  }
  uVar7 = *(int *)(pcVar1 + 4) + 1U & 0xf;
  uVar5 = *(uint *)(pcVar1 + (*(int *)(pcVar1 + 4) + 1U) * 8);
  uVar6 = *(uint *)((int)(pcVar1 + (*(int *)(pcVar1 + 4) + 1U) * 8) + 4);
  uVar2 = *(uint *)(pcVar1 + uVar7 * 8 + 8);
  uVar3 = uVar2 << 0x1f ^ uVar2;
  uVar4 = (*(uint *)(pcVar1 + uVar7 * 8 + 0xc) << 0x1f | uVar2 >> 1) ^
          *(uint *)(pcVar1 + uVar7 * 8 + 0xc);
  uVar2 = (uVar5 >> 0x1e | uVar6 << 2) ^ uVar5 ^ uVar3 ^ (uVar3 >> 0xb | uVar4 << 0x15);
  uVar3 = uVar6 >> 0x1e ^ uVar6 ^ uVar4 ^ uVar4 >> 0xb;
  *(uint *)(pcVar1 + uVar7 * 8 + 8) = uVar2;
  *(uint *)(pcVar1 + uVar7 * 8 + 0xc) = uVar3;
  *(uint *)(pcVar1 + 4) = uVar7;
  dVar8 = (double)__aeabi_ul2d((uint)((ulonglong)uVar2 * 0x5497fdb5) & 0xfffff800,
                               (int)((ulonglong)uVar2 * 0x5497fdb5 >> 0x20) +
                               uVar3 * 0x5497fdb5 + uVar2 * 0x106689d4);
  *param_1 = dVar8 * 5.421010862427522e-20;
  return;
}
