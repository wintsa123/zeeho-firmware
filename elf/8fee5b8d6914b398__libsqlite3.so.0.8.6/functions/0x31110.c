// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001cbc0、sqlite3_value_text、sqlite3_value_bytes、sqlite3_malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00031110
// 地址：0x31110
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00031110(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  void *__src;
  size_t __n;
  void *__dest;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar2;
  undefined4 unaff_lr;

  iVar2 = *param_1;
  FUN_0001cbc0();
  if (param_2 == 1) {
    __src = (void *)sqlite3_value_text(*param_5);
    __n = sqlite3_value_bytes(*param_5);
    __dest = (void *)sqlite3_malloc(__n + 1);
    param_1[1] = (int)__dest;
    if (__dest == (void *)0x0) {
      return 7;
    }
    memcpy(__dest,__src,__n);
    *(undefined1 *)(param_1[1] + __n) = 0;
    iVar1 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))
                      (*(undefined4 *)(iVar2 + 0x10),param_1[1],__n,param_1 + 2);
    if (iVar1 == 0) {
      *(undefined4 *)param_1[2] = *(undefined4 *)(iVar2 + 0x10);
      iVar2 = *(int *)(*param_1 + 0xc);
      param_1[3] = param_1[3] + 1;
      iVar2 = (**(code **)(iVar2 + 0x14))
                        (param_1[2],param_1 + 4,param_1 + 5,param_1 + 6,param_1 + 7,param_1 + 8,
                         param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_lr);
      if ((iVar2 == 0) || (FUN_0001cbc0(param_1), iVar2 == 0x65)) {
        return 0;
      }
      return iVar2;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
