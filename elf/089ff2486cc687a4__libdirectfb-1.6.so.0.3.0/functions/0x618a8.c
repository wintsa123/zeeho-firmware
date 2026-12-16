// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_palette_search，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000618a8
// 地址：0x618a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000618a8(int *param_1,uint param_2,uint param_3,uint param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    iVar5 = *(int *)(iVar4 + 0x68);
    if (iVar5 == 0) {
      uVar1 = 0x192fa3bd;
    }
    else {
      if ((((*(char *)(iVar4 + 0xec) != param_5) || (*(byte *)(iVar4 + 0xed) != param_2)) ||
          (*(byte *)(iVar4 + 0xee) != param_3)) || (*(byte *)(iVar4 + 0xef) != param_4)) {
        *(char *)(iVar4 + 0xec) = param_5;
        *(char *)(iVar4 + 0xed) = (char)param_2;
        *(char *)(iVar4 + 0xee) = (char)param_3;
        *(char *)(iVar4 + 0xef) = (char)param_4;
        *(uint *)(iVar4 + 0xcc) = *(uint *)(iVar4 + 0xcc) | 8;
      }
      if (*(int *)(iVar5 + 0xd8) << 1 < 0) {
        iVar2 = dfb_palette_search(*(undefined4 *)(iVar5 + 0x1e8),param_2,param_3,param_4,param_5);
        iVar3 = *(int *)(iVar4 + 0xf0);
        if (iVar2 != iVar3) {
          iVar3 = dfb_palette_search(*(undefined4 *)(iVar5 + 0x1e8),param_2,param_3,param_4,param_5)
          ;
          *(uint *)(iVar4 + 0xcc) = *(uint *)(iVar4 + 0xcc) | 8;
          *(int *)(iVar4 + 0xf0) = iVar3;
        }
      }
      else {
        iVar3 = *(int *)(iVar4 + 0xf0);
      }
      uVar1 = 0;
      *(int *)(iVar4 + 0x294) = iVar3;
      *(undefined4 *)(iVar4 + 0x274) = *(undefined4 *)(iVar4 + 0xec);
    }
  }
  return uVar1;
}
