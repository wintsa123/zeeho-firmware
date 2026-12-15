// 功能：实现 sk_delete：清理、释放相关资源或注销对象；调用 memmove，根据条件分支处理，返回处理结果。
// 名称：sk_delete
// 地址：0x1d03ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * sk_delete(_STACK *st,int loc)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char **ppcVar5;

  uVar2 = (uint)loc >> 0x1f;
  if (st == (_STACK *)0x0) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    iVar1 = st->num;
    if (loc < iVar1) {
      ppcVar5 = st->data;
      iVar4 = iVar1 + -1;
      pcVar3 = ppcVar5[loc];
      if ((iVar4 != loc) && (loc < iVar4)) {
        memmove(ppcVar5 + loc,ppcVar5 + loc + 1,((iVar1 - loc) + 0x3fffffff) * 4);
      }
      st->num = iVar4;
    }
    else {
      pcVar3 = (char *)0x0;
    }
  }
  else {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}
