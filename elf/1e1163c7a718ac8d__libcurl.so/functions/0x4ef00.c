// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004647c，操作全局量 LAB_0004ef4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ef00
// 地址：0x4ef00
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0004ef00(undefined1 *param_1,undefined1 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte *pbVar7;

  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  pbVar7 = param_1 + -1;
  iVar2 = 0;
  do {
    pbVar7 = pbVar7 + 1;
    uVar3 = (uint)*pbVar7;
    if (uVar3 == 0) {
      return 0;
    }
    uVar6 = uVar3 - 0x2b & 0xff;
    if (0x19 < (uVar3 & 0xffffffdf) - 0x41) {
      if (0xe < uVar6) {
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0004ef4e;
      }
      if (-1 < (int)((0x7fedU >> uVar6) << 0x1f)) {
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x28);
  uVar3 = (uint)(byte)param_1[0x28];
LAB_0004ef4e:
  if (uVar3 == 0x3a) {
    puVar4 = param_1 + iVar2;
    if (puVar4[1] == '/') {
      param_4 = 0;
    }
    else {
      param_4 = param_4 & 1;
    }
    if (param_4 == 0) {
      if (param_2 != (undefined1 *)0x0) {
        puVar5 = param_2 + iVar2;
        param_2[iVar2] = 0;
        do {
          puVar4 = puVar4 + -1;
          uVar1 = FUN_0004647c(*puVar4);
          puVar5 = puVar5 + -1;
          *puVar5 = uVar1;
        } while (puVar4 != param_1);
      }
      return iVar2;
    }
  }
  return 0;
}
