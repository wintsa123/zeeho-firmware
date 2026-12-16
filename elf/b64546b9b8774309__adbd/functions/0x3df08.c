// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020326，使用字符串 "bio_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003df08
// 地址：0x3df08
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003df08(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int local_14;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else if ((*param_1 == 0) || (*(int *)(*param_1 + 0x18) == 0)) {
    FUN_00020326(0x20,0x67,0x79,"bio_lib.c",0x168);
    iVar2 = -2;
  }
  else {
    pcVar3 = (code *)param_1[1];
    if ((pcVar3 != (code *)0x0) &&
       (iVar1 = (*pcVar3)(param_1,6,param_4,param_2,param_3,1), iVar1 < 1)) {
      return iVar1;
    }
    iVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
    if (pcVar3 != (code *)0x0) {
      iVar2 = (*pcVar3)(param_1,0x86,param_4,param_2,param_3,iVar2);
    }
  }
  return iVar2;
}
