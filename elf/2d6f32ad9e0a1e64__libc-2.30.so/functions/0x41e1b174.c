// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41e1b1da，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e1b174
// 地址：0x41e1b174
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e1b174(byte *param_1,byte *param_2,uint *param_3)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 local_14;

  iVar5 = 0;
  local_14 = local_14 & 0xffffff00;
  if (param_1 < param_2) {
    pbVar4 = (byte *)&local_14;
    bVar1 = false;
    do {
      while( true ) {
        pbVar2 = param_1 + 1;
        uVar3 = *param_1 - 0x30;
        if (uVar3 < 10) break;
        if (*param_1 != 0x2e) {
          bVar1 = false;
        }
        bVar1 = (bool)(bVar1 ^ 1);
        if (iVar5 == 4) {
          bVar1 = true;
        }
        if (bVar1) {
          return 0;
        }
        pbVar4[1] = 0;
        pbVar4 = pbVar4 + 1;
        bVar1 = false;
        param_1 = pbVar2;
        if (param_2 == pbVar2) goto LAB_41e1b1da;
      }
      uVar3 = (short)(ushort)*pbVar4 * 10 + uVar3;
      if (bVar1) {
        if (0xff < uVar3 || *pbVar4 == 0) {
          return 0;
        }
        *pbVar4 = (byte)uVar3;
      }
      else {
        if (0xff < uVar3) {
          return 0;
        }
        iVar5 = iVar5 + 1;
        *pbVar4 = (byte)uVar3;
        if (4 < iVar5) {
          return 0;
        }
        bVar1 = true;
      }
      param_1 = pbVar2;
    } while (param_2 != pbVar2);
LAB_41e1b1da:
    if (3 < iVar5) {
      *param_3 = local_14;
      return 1;
    }
  }
  return 0;
}
