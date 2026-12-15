// 功能：实现 xmlStrncat：处理相关业务逻辑；调用 xmlStrndup、FUN_00081544、xmlErrMemory、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlStrncat
// 地址：0x818f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlStrncat(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;

  if (param_2 == (void *)0x0 || param_3 == 0) {
    return param_1;
  }
  if (-1 < (int)param_3) {
    if (param_1 == 0) {
      iVar1 = xmlStrndup(param_2,param_3);
      return iVar1;
    }
    iVar1 = FUN_00081544();
    if (-1 < iVar1) {
      iVar2 = (*xmlRealloc)(param_1,param_3 + iVar1 + 1);
      if (iVar2 == 0) {
        xmlErrMemory(0,0);
      }
      else {
        memcpy((void *)(iVar2 + iVar1),param_2,param_3);
        *(undefined1 *)(iVar2 + param_3 + iVar1) = 0;
        param_1 = iVar2;
      }
      return param_1;
    }
  }
  return 0;
}
