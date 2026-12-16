// 功能：实现 gzclose_w：处理相关业务逻辑；调用 FUN_00017ff8、FUN_00017f38、deflateEnd、free、FUN_0001736c，操作全局量 LAB_0001837e，根据条件分支处理，读写参数对象字段。
// 名称：gzclose_w
// 地址：0x18366
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 gzclose_w(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (void *)0x0) || (*(int *)((int)param_1 + 0x10) != 0x79b1)) {
    return 0xfffffffe;
  }
  if (*(int *)((int)param_1 + 0x58) != 0) {
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    iVar1 = FUN_00017ff8(param_1,param_2,*(undefined4 *)((int)param_1 + 0x50),
                         *(undefined4 *)((int)param_1 + 0x54),param_4);
    if (iVar1 == -1) {
      uVar2 = *(undefined4 *)((int)param_1 + 0x5c);
      goto LAB_0001837e;
    }
  }
  uVar2 = 0;
LAB_0001837e:
  iVar1 = FUN_00017f38(param_1,4);
  if (iVar1 == -1) {
    uVar2 = *(undefined4 *)((int)param_1 + 0x5c);
  }
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    if (*(int *)((int)param_1 + 0x2c) == 0) {
      deflateEnd((int)param_1 + 100);
      free(*(void **)((int)param_1 + 0x28));
    }
    free(*(void **)((int)param_1 + 0x24));
  }
  FUN_0001736c(param_1,0);
  free(*(void **)((int)param_1 + 0x18));
  iVar1 = close(*(int *)((int)param_1 + 0x14));
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  free(param_1);
  return uVar2;
}
