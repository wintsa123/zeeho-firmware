// 功能：实现 gzclose_r：处理相关业务逻辑；调用 inflateEnd、free、FUN_4215c068、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzclose_r
// 地址：0x4215cb40
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int gzclose_r(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (void *)0x0) || (*(int *)((int)param_1 + 0x10) != 0x1c4f)) {
    iVar2 = -2;
  }
  else {
    if (*(int *)((int)param_1 + 0x1c) != 0) {
      inflateEnd((int)param_1 + 100);
      free(*(void **)((int)param_1 + 0x28));
      free(*(void **)((int)param_1 + 0x24));
    }
    iVar2 = *(int *)((int)param_1 + 0x5c);
    iVar1 = iVar2 + 5;
    if (iVar1 != 0) {
      iVar2 = 0;
    }
    FUN_4215c068(param_1,0,0,iVar1,param_4);
    free(*(void **)((int)param_1 + 0x18));
    iVar1 = close(*(int *)((int)param_1 + 0x14));
    free(param_1);
    if (iVar1 != 0) {
      iVar2 = -1;
    }
  }
  return iVar2;
}
