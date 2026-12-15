// 功能：实现 __strsep_3c：处理相关业务逻辑；操作全局量 LAB_41dcf0b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__strsep_3c
// 地址：0x41dcf07c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __strsep_3c(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;

  pbVar1 = (byte *)*param_1;
  if (pbVar1 != (byte *)0x0) {
    uVar2 = (uint)*pbVar1;
    if (uVar2 != 0) {
      do {
        if (param_4 == uVar2 || (param_2 == uVar2 || param_3 == uVar2)) {
          pbVar3 = pbVar1 + 1;
          *pbVar1 = 0;
          goto LAB_41dcf0b2;
        }
        pbVar1 = pbVar1 + 1;
        uVar2 = (uint)*pbVar1;
      } while (uVar2 != 0);
    }
    pbVar3 = (byte *)0x0;
LAB_41dcf0b2:
    *param_1 = pbVar3;
  }
  return;
}
