// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002963a，使用字符串 "tasn_utl.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026480
// 地址：0x26480
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00026480(int *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  if ((*param_3 == '\x01') || (*param_3 == '\x06')) {
    iVar2 = *(int *)(param_3 + 0x10);
    if ((iVar2 == 0) || ((*(uint *)(iVar2 + 4) & 1) == 0)) {
      uVar1 = 0;
    }
    else {
      puVar3 = (undefined4 *)(*param_1 + *(int *)(iVar2 + 8));
      if (param_2 == 0) {
        *puVar3 = 1;
        uVar1 = 1;
      }
      else {
        uVar1 = FUN_0002963a(puVar3,param_2,*(undefined4 *)(iVar2 + 0xc),"tasn_utl.c",0x75);
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
