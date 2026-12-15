// 功能：实现 setbuf：处理相关业务逻辑；调用 block、std::stringbuf::setbuf、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：setbuf
// 地址：0x41cc6974
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cc6a0c) */
/* std::stringbuf::setbuf(char*, int) */

stringbuf * __thiscall std::stringbuf::setbuf(stringbuf *this,char *param_1,int param_2)

{
  bool bVar1;
  allocator *paVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  uVar4 = (uint)~param_2 >> 0x1f;
  if (param_1 == (char *)0x0) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    return this;
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)(this + 0x24) + -4) < 1) {
    puVar3 = *(undefined1 **)(this + 0x24);
    if (puVar3 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
      *(undefined4 *)(puVar3 + -4) = 0;
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *puVar3 = 0;
    }
  }
  else {
    paVar2 = (allocator *)(*(int *)(this + 0x24) + -0xc);
    if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(*(int *)(this + 0x24) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy(paVar2);
      }
    }
    *(undefined4 *)(this + 0x24) = 0x41d6af20;
  }
  _M_sync(this,param_1,param_2,0);
  return this;
}
