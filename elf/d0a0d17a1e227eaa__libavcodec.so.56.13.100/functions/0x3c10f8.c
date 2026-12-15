// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c10f8
// 地址：0x3c10f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c10f8(void *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  size_t __n;
  uint uVar7;
  uint uVar8;
  void *__dest;
  uint uVar9;
  void *__s;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 local_48 [4];
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;

  uVar10 = (uint)param_4[1];
  uVar12 = (uint)param_4[2];
  uVar11 = (uint)param_4[3];
  uVar9 = (uint)param_4[4];
  local_48[0] = (undefined1)((int)(*param_4 + uVar10 + 1) >> 1);
  uVar5 = (uint)param_4[5];
  local_48[1] = (undefined1)((int)(uVar10 + uVar12 + 1) >> 1);
  uVar7 = (uint)param_4[9];
  uVar3 = (uint)param_4[7];
  local_48[2] = (undefined1)((int)(uVar12 + uVar11 + 1) >> 1);
  uVar2 = (uint)param_4[6];
  uVar4 = (uint)param_4[8];
  uVar8 = (uint)param_4[10];
  local_38[1] = (undefined1)((int)((short)(ushort)param_4[2] * 2 + uVar10 + uVar11 + 2) >> 2);
  local_38[0] = (undefined1)
                ((int)((short)(ushort)param_4[1] * 2 + (uint)*param_4 + uVar12 + 2) >> 2);
  local_48[3] = (undefined1)((int)(uVar11 + uVar9 + 1) >> 1);
  local_38[3] = (undefined1)((int)((short)(ushort)param_4[4] * 2 + uVar11 + uVar5 + 2) >> 2);
  local_44 = (undefined1)((int)(uVar9 + uVar5 + 1) >> 1);
  local_38[2] = (undefined1)((int)((short)(ushort)param_4[3] * 2 + uVar12 + uVar9 + 2) >> 2);
  local_43 = (undefined1)((int)(uVar5 + uVar2 + 1) >> 1);
  local_42 = (undefined1)((int)(uVar2 + uVar3 + 1) >> 1);
  uVar10 = (uint)param_4[0xb];
  local_34 = (undefined1)((int)((short)(ushort)param_4[5] * 2 + uVar9 + uVar2 + 2) >> 2);
  local_33 = (undefined1)((int)((short)(ushort)param_4[6] * 2 + uVar5 + uVar3 + 2) >> 2);
  local_32 = (undefined1)((int)((short)(ushort)param_4[7] * 2 + uVar2 + uVar4 + 2) >> 2);
  local_31 = (undefined1)((int)((short)(ushort)param_4[8] * 2 + uVar3 + uVar7 + 2) >> 2);
  local_2f = (undefined1)((int)((short)(ushort)param_4[10] * 2 + uVar7 + uVar10 + 2) >> 2);
  local_40 = (undefined1)((int)(uVar4 + uVar7 + 1) >> 1);
  local_3f = (undefined1)((int)(uVar7 + uVar8 + 1) >> 1);
  uVar2 = (uint)param_4[0xc];
  local_3e = (undefined1)((int)(uVar8 + uVar10 + 1) >> 1);
  uVar2 = (uint)param_4[0xd];
  uVar2 = (uint)param_4[0xe];
  bVar1 = param_4[0xf];
  local_2e = (undefined1)((int)((short)(ushort)param_4[0xb] * 2 + uVar8 + uVar2 + 2) >> 2);
  local_41 = (undefined1)((int)(uVar3 + uVar4 + 1) >> 1);
  iVar13 = uVar2 + bVar1;
  local_30 = (undefined1)((int)((short)(ushort)param_4[9] * 2 + uVar4 + uVar8 + 2) >> 2);
  local_2d = (undefined1)((int)((short)(ushort)param_4[0xc] * 2 + uVar10 + uVar2 + 2) >> 2);
  __s = (void *)((int)param_1 + 0xf);
  local_2b = (undefined1)((int)((short)(ushort)param_4[0xe] * 2 + uVar2 + (uint)bVar1 + 2) >> 2);
  local_3c = (undefined1)((int)(uVar2 + uVar2 + 1) >> 1);
  local_3d = (undefined1)((int)(uVar10 + uVar2 + 1) >> 1);
  local_2c = (undefined1)((int)((short)(ushort)param_4[0xd] * 2 + uVar2 + uVar2 + 2) >> 2);
  local_2a = (undefined1)((short)(ushort)bVar1 * 2 + iVar13 + 2 >> 2);
  local_3a = (undefined1)(iVar13 + 1 >> 1);
  local_3b = (undefined1)((int)(uVar2 + uVar2 + 1) >> 1);
  sVar6 = 0;
  do {
    __n = sVar6 + 1;
    __dest = (void *)((int)param_1 + param_2);
    memcpy(param_1,local_48 + sVar6,0xf - sVar6);
    memset(__s,(uint)param_4[0xf],__n);
    param_1 = (void *)((int)__dest + param_2);
    memcpy(__dest,local_38 + sVar6,0xf - sVar6);
    memset((void *)((int)__s + param_2),(uint)param_4[0xf],__n);
    __s = (void *)((int)__s + param_2 * 2 + -1);
    sVar6 = __n;
  } while (__n != 8);
  return;
}
