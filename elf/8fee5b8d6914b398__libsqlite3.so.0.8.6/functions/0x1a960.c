// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 DAT_000842d0、DAT_0009a118，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a960
// 地址：0x1a960
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001a960(int param_1,int param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *__s;
  int iVar7;
  int iVar8;

  iVar4 = param_2 * 0x1c + param_1;
  do {
    __s = *(byte **)(param_1 + 0x14);
    uVar5 = 0;
    if (__s != (byte *)0x0) {
      sVar1 = strlen((char *)__s);
      uVar5 = sVar1 & 0x3fffffff;
    }
    iVar8 = ((uVar5 + (byte)(&DAT_000842d0)[*__s]) % 0x17) * 4;
    iVar7 = *(int *)(&DAT_0009a118 + iVar8);
    if (iVar7 != 0) {
      iVar6 = iVar7;
      do {
        pbVar3 = *(byte **)(iVar6 + 0x14);
        uVar5 = (uint)*pbVar3;
        if ((uint)(byte)(&DAT_000842d0)[uVar5] == (uint)(byte)(&DAT_000842d0)[*__s]) {
          pbVar2 = __s;
          do {
            if (uVar5 == 0) {
              *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar6 + 8);
              *(int *)(iVar6 + 8) = param_1;
              goto LAB_0001aa1e;
            }
            pbVar3 = pbVar3 + 1;
            uVar5 = (uint)*pbVar3;
            pbVar2 = pbVar2 + 1;
          } while ((&DAT_000842d0)[uVar5] == (&DAT_000842d0)[*pbVar2]);
        }
        iVar6 = *(int *)(iVar6 + 0x18);
      } while (iVar6 != 0);
    }
    *(int *)(param_1 + 0x18) = iVar7;
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(&DAT_0009a118 + iVar8) = param_1;
LAB_0001aa1e:
    param_1 = param_1 + 0x1c;
    if (iVar4 == param_1) {
      return;
    }
  } while( true );
}
