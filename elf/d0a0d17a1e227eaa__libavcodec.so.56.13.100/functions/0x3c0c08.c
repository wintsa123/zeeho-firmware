// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c0c08
// 地址：0x3c0c08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c0c08(void *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  size_t __n;
  size_t sVar13;
  void *__s;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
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
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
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

  bVar6 = param_4[2];
  bVar1 = param_4[3];
  bVar7 = param_4[4];
  bVar8 = param_4[5];
  bVar2 = param_4[7];
  bVar3 = param_4[6];
  bVar9 = param_4[8];
  bVar10 = param_4[9];
  bVar11 = param_4[10];
  bVar4 = param_4[0xb];
  local_4c = (short)(ushort)bVar2 * 2 + (uint)bVar3 + (uint)bVar9 + 2;
  bVar5 = param_4[0xc];
  local_47 = (undefined1)((int)((short)(ushort)bVar6 * 2 + (uint)param_4[1] + (uint)bVar1 + 2) >> 2)
  ;
  local_48 = (undefined1)
             ((int)((short)(ushort)param_4[1] * 2 + (uint)*param_4 + (uint)bVar6 + 2) >> 2);
  local_46 = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar6 + (uint)bVar7 + 2) >> 2);
  bVar6 = param_4[0xd];
  local_45 = (undefined1)((int)((short)(ushort)bVar7 * 2 + (uint)bVar1 + (uint)bVar8 + 2) >> 2);
  bVar1 = param_4[0xe];
  local_43 = (undefined1)((int)((short)(ushort)bVar3 * 2 + (uint)bVar8 + (uint)bVar2 + 2) >> 2);
  bVar12 = param_4[0xf];
  local_44 = (undefined1)((int)((short)(ushort)bVar8 * 2 + (uint)bVar7 + (uint)bVar3 + 2) >> 2);
  local_42 = (undefined1)(local_4c >> 2);
  bVar3 = param_4[0x10];
  local_3b = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar6 + (uint)bVar12 + 2) >> 2);
  local_3a = (undefined1)((int)((short)(ushort)bVar12 * 2 + (uint)bVar1 + (uint)bVar3 + 2) >> 2);
  bVar7 = param_4[0x11];
  local_41 = (undefined1)((int)((short)(ushort)bVar9 * 2 + (uint)bVar2 + (uint)bVar10 + 2) >> 2);
  bVar2 = param_4[0x12];
  local_40 = (undefined1)((int)((short)(ushort)bVar10 * 2 + (uint)bVar9 + (uint)bVar11 + 2) >> 2);
  bVar8 = param_4[0x13];
  local_3f = (undefined1)((int)((short)(ushort)bVar11 * 2 + (uint)bVar10 + (uint)bVar4 + 2) >> 2);
  bVar9 = param_4[0x14];
  local_3e = (undefined1)((int)((short)(ushort)bVar4 * 2 + (uint)bVar11 + (uint)bVar5 + 2) >> 2);
  bVar10 = param_4[0x15];
  local_3d = (undefined1)((int)((short)(ushort)bVar5 * 2 + (uint)bVar4 + (uint)bVar6 + 2) >> 2);
  bVar1 = param_4[0x16];
  local_3c = (undefined1)((int)((short)(ushort)bVar6 * 2 + (uint)bVar5 + (uint)bVar1 + 2) >> 2);
  bVar1 = param_4[0x17];
  bVar1 = param_4[0x18];
  bVar1 = param_4[0x19];
  local_38 = (undefined1)((int)((short)(ushort)bVar7 * 2 + (uint)bVar3 + (uint)bVar2 + 2) >> 2);
  bVar1 = param_4[0x1a];
  local_39 = (undefined1)((int)((short)(ushort)bVar3 * 2 + (uint)bVar12 + (uint)bVar7 + 2) >> 2);
  local_37 = (undefined1)((int)((short)(ushort)bVar2 * 2 + (uint)bVar7 + (uint)bVar8 + 2) >> 2);
  bVar1 = param_4[0x1b];
  local_35 = (undefined1)((int)((short)(ushort)bVar9 * 2 + (uint)bVar8 + (uint)bVar10 + 2) >> 2);
  bVar1 = param_4[0x1c];
  local_34 = (undefined1)((int)((short)(ushort)bVar10 * 2 + (uint)bVar9 + (uint)bVar1 + 2) >> 2);
  bVar1 = param_4[0x1d];
  local_33 = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar10 + (uint)bVar1 + 2) >> 2);
  bVar1 = param_4[0x1e];
  local_32 = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar1 + (uint)bVar1 + 2) >> 2);
  local_36 = (undefined1)((int)((short)(ushort)bVar8 * 2 + (uint)bVar2 + (uint)bVar9 + 2) >> 2);
  local_31 = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar1 + (uint)bVar1 + 2) >> 2);
  local_2e = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar1 + (uint)bVar1 + 2) >> 2);
  __s = (void *)((int)param_1 + 0x1f);
  local_2f = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar1 + (uint)bVar1 + 2) >> 2);
  local_30 = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar1 + (uint)bVar1 + 2) >> 2);
  local_2d = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar1 + (uint)bVar1 + 2) >> 2);
  local_2c = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar1 + (uint)bVar1 + 2) >> 2);
  local_2b = (undefined1)
             ((int)((short)(ushort)bVar1 * 2 + (uint)bVar1 + (uint)param_4[0x1f] + 2) >> 2);
  local_2a = (undefined1)((int)((short)(ushort)param_4[0x1f] * 3 + (uint)bVar1 + 2) >> 2);
  __n = 1;
  do {
    memcpy(param_1,(void *)((int)&local_4c + __n + 3),0x20 - __n);
    sVar13 = __n + 1;
    memset(__s,(uint)param_4[0x1f],__n);
    __s = (void *)((int)__s + param_2 + -1);
    param_1 = (void *)((int)param_1 + param_2);
    __n = sVar13;
  } while (sVar13 != 0x21);
  return;
}
