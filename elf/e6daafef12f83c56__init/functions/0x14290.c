// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00013868、FUN_00014b8c、malloc、memcpy，使用字符串 "invalid command \'%s\' "，并访问全局量 DAT_0002bc69，根据条件分支处理。
// 名称：FUN_00014290
// 地址：0x14290
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00014290(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  size_t __size;
  undefined4 *puVar7;

  if (param_2 != 0) {
    uVar5 = *param_3;
    iVar6 = param_2;
    puVar7 = param_3;
    iVar1 = FUN_00013868(uVar5);
    iVar1 = iVar1 * 0xc;
    if (-1 < (int)((uint)(byte)(&DAT_0002bc69)[iVar1] << 0x1e)) {
      FUN_00014b8c(param_1,"invalid command \'%s\'\n",uVar5);
      return;
    }
    uVar3 = (uint)(byte)(&DAT_0002bc68)[iVar1];
    if (param_2 < (int)uVar3) {
      if (uVar3 < 3) {
        pcVar4 = "argument";
      }
      else {
        pcVar4 = "arguments";
      }
      FUN_00014b8c(param_1,"%s requires %d %s\n",uVar5,uVar3 - 1,pcVar4,iVar6,puVar7);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x10);
      __size = (param_2 + 5) * 4;
      piVar2 = malloc(__size);
      piVar2[2] = *(int *)(&DAT_0002bc64 + iVar1);
      piVar2[3] = param_2;
      memcpy(piVar2 + 4,param_3,__size - 0x14);
      *piVar2 = iVar6 + 0x20;
      piVar2[1] = *(int *)(iVar6 + 0x24);
      **(undefined4 **)(iVar6 + 0x24) = piVar2;
      *(int **)(iVar6 + 0x24) = piVar2;
    }
  }
  return;
}
