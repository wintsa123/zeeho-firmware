// 功能：实现 overflow：处理相关业务逻辑；调用 std::filebuf::overflow、_M_get_ext_pos、_M_seek、_M_convert_to_external，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：overflow
// 地址：0x41ce51ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::overflow(int) */

int __thiscall std::filebuf::overflow(filebuf *this,int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int local_28;
  int iStack_24;

  if ((*(uint *)(this + 0x40) & 0x11) == 0) {
    return -1;
  }
  if (this[0x65] != (filebuf)0x0) {
    if (this[0x70] != (filebuf)0x0) {
      iVar4 = *(int *)(this + 0x68);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x6c);
      if (*(int *)(this + 8) != *(int *)(this + 4)) {
        iVar4 = iVar4 + 1;
      }
      this[0x70] = (filebuf)0x0;
      *(int *)(this + 0x68) = iVar4;
      *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
      *(int *)(this + 8) = iVar4;
    }
    iVar4 = _M_get_ext_pos(this,(__mbstate_t *)(this + 0x54));
    _M_seek(&local_28,this,iVar4,iVar4 >> 0x1f,1,((__mbstate_t *)(this + 0x54))->__count,
            *(undefined4 *)(this + 0x58));
    if (iStack_24 == -1 && local_28 == -1) {
      return -1;
    }
  }
  pcVar2 = *(char **)(this + 0x10);
  pcVar3 = *(char **)(this + 0x14);
  cVar1 = (char)param_1;
  if (pcVar2 < pcVar3) {
    if (param_1 != -1) {
      *pcVar3 = cVar1;
      pcVar2 = *(char **)(this + 0x10);
      pcVar3 = (char *)(*(int *)(this + 0x14) + 1);
      *(char **)(this + 0x14) = pcVar3;
    }
    iVar4 = _M_convert_to_external(this,pcVar2,(int)pcVar3 - (int)pcVar2);
    if (iVar4 == 0) {
      return -1;
    }
    iVar4 = *(int *)(this + 0x5c);
    *(int *)(this + 4) = iVar4;
    *(int *)(this + 8) = iVar4;
    *(int *)(this + 0xc) = iVar4;
    if (((*(int *)(this + 0x40) << 0x1b < 0) || (*(int *)(this + 0x40) << 0x1f < 0)) &&
       (1 < *(uint *)(this + 0x60))) {
      *(int *)(this + 0x14) = iVar4;
      *(int *)(this + 0x10) = iVar4;
      *(uint *)(this + 0x18) = (*(uint *)(this + 0x60) - 1) + iVar4;
      if (param_1 != -1) {
        return param_1;
      }
    }
    else {
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      if (param_1 != -1) {
        return param_1;
      }
    }
    return 0;
  }
  if (1 < *(uint *)(this + 0x60)) {
    iVar4 = *(int *)(this + 0x5c);
    *(int *)(this + 4) = iVar4;
    *(int *)(this + 8) = iVar4;
    *(int *)(this + 0xc) = iVar4;
    if (((int)(*(uint *)(this + 0x40) << 0x1b) < 0) || ((*(uint *)(this + 0x40) & 1) != 0)) {
      *(int *)(this + 0x14) = iVar4;
      *(int *)(this + 0x10) = iVar4;
      *(uint *)(this + 0x18) = (*(uint *)(this + 0x60) - 1) + iVar4;
    }
    else {
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
    }
    this[0x66] = (filebuf)0x1;
    if (param_1 == -1) {
      return 0;
    }
    **(char **)(this + 0x14) = cVar1;
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
    return param_1;
  }
  local_28 = CONCAT31(local_28._1_3_,cVar1);
  if (param_1 == -1) {
    this[0x66] = (filebuf)0x1;
    return 0;
  }
  iVar4 = _M_convert_to_external(this,(char *)&local_28,1);
  if (iVar4 == 0) {
    return -1;
  }
  this[0x66] = (filebuf)0x1;
  return param_1;
}
