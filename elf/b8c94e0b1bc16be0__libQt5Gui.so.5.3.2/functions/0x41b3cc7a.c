// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41ad6a76、FUN_41b3cae4、FUN_41b35b1c、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b3cc7a
// 地址：0x41b3cc7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3cc7a(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *__src;

  iVar1 = FUN_41ad6a76(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    iVar1 = (int)*(char *)(iVar2 + 0xb);
    if (iVar1 < 0) {
      iVar1 = FUN_41b3cae4(*(uint *)(iVar2 + 8) & 0x7fffffff,0,iVar1,iVar2,param_4);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41b3cae4(*(undefined4 *)(iVar2 + 4),0,iVar1,iVar2,param_4);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      __src = (void *)(*(int *)(*param_2 + 0xc) + *param_2);
      iVar2 = FUN_41b35b1c();
      memcpy((void *)(iVar1 + *(int *)(iVar1 + 0xc)),__src,iVar2 - (int)__src);
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
