// 功能：实现 core_str2hex：处理相关业务逻辑；操作全局量 LAB_0003325c、LAB_00033270，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_str2hex
// 地址：0x33238
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_str2hex(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  if ((param_2 & 1) == 0) {
    for (uVar5 = 0; uVar5 < param_2; uVar5 = uVar5 + 2) {
      uVar3 = (uint)*(byte *)(param_1 + uVar5);
      uVar6 = uVar3 - 0x30 & 0xff;
      if (uVar6 < 10) {
        *(char *)(param_3 + (uVar5 >> 1)) = (char)(uVar6 << 4);
      }
      else {
        if (uVar3 - 0x41 < 6) {
          iVar4 = uVar3 - 0x37;
        }
        else {
          if (5 < uVar3 - 0x61) goto LAB_0003325c;
          iVar4 = uVar3 - 0x57;
        }
        *(char *)(param_3 + (uVar5 >> 1)) = (char)(iVar4 << 4);
      }
LAB_0003325c:
      bVar2 = *(byte *)(param_1 + 1 + uVar5);
      uVar3 = (uint)bVar2;
      if ((uVar3 - 0x30 & 0xff) < 10) {
        *(byte *)(param_3 + (uVar5 >> 1)) = (byte)(uVar3 - 0x30) | *(byte *)(param_3 + (uVar5 >> 1))
        ;
      }
      else {
        if (uVar3 - 0x41 < 6) {
          bVar2 = bVar2 - 0x37;
        }
        else {
          if (5 < uVar3 - 0x61) goto LAB_00033270;
          bVar2 = bVar2 + 0xa9;
        }
        *(byte *)(param_3 + (uVar5 >> 1)) = bVar2 | *(byte *)(param_3 + (uVar5 >> 1));
      }
LAB_00033270:
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffefe;
  }
  return uVar1;
}
