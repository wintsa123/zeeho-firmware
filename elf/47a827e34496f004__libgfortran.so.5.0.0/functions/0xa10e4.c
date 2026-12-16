// 功能：实现 _gfortran_random_r4：处理相关业务逻辑；调用 block、FUN_000a0d34、FUN_000a0d68、VectorUnsignedToFloat，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_random_r4
// 地址：0xa10e4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a1194) */

void _gfortran_random_r4(float *param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint in_fpscr;
  float fVar7;

  pcVar1 = (char *)FUN_000a0d34();
  if (*pcVar1 == '\0') {
    FUN_000a0d68(pcVar1);
  }
  uVar6 = *(int *)(pcVar1 + 4) + 1U & 0xf;
  uVar4 = *(uint *)(pcVar1 + (*(int *)(pcVar1 + 4) + 1U) * 8);
  uVar5 = *(uint *)((int)(pcVar1 + (*(int *)(pcVar1 + 4) + 1U) * 8) + 4);
  uVar3 = *(uint *)(pcVar1 + uVar6 * 8 + 8);
  uVar2 = uVar3 << 0x1f ^ uVar3;
  uVar3 = (*(uint *)(pcVar1 + uVar6 * 8 + 0xc) << 0x1f | uVar3 >> 1) ^
          *(uint *)(pcVar1 + uVar6 * 8 + 0xc);
  uVar2 = (uVar4 >> 0x1e | uVar5 << 2) ^ uVar4 ^ uVar2 ^ (uVar2 >> 0xb | uVar3 << 0x15);
  uVar3 = uVar5 >> 0x1e ^ uVar5 ^ uVar3 ^ uVar3 >> 0xb;
  *(uint *)(pcVar1 + uVar6 * 8 + 8) = uVar2;
  *(uint *)(pcVar1 + uVar6 * 8 + 0xc) = uVar3;
  *(uint *)(pcVar1 + 4) = uVar6;
  fVar7 = (float)VectorUnsignedToFloat
                           (uVar3 * 0x5497fdb5 + uVar2 * 0x106689d4 +
                            (int)((ulonglong)uVar2 * 0x5497fdb5 >> 0x20) & 0xffffff00,
                            (byte)(in_fpscr >> 0x16) & 3);
  *param_1 = fVar7 * 2.3283064e-10;
  return;
}
