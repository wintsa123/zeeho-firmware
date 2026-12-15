// 功能：实现 overflow：处理相关业务逻辑；调用 std::filebuf::overflow、_M_get_ext_pos、_M_seek、_M_convert_to_external，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：overflow
// 地址：0x26b76c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::filebuf::overflow(int) */

int __thiscall std::filebuf::overflow(filebuf *this,int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_28;
  int iStack_24;

  if ((*(uint *)(this + 0x40) & 0x11) == 0) {
    return -1;
  }
  if (this[0x65] != (filebuf)0x0) {
    if (this[0x70] != (filebuf)0x0) {
      iVar2 = *(int *)(this + 0x68);
      this[0x70] = (filebuf)0x0;
      if (*(int *)(this + 8) != *(int *)(this + 4)) {
        iVar2 = iVar2 + 1;
      }
      *(int *)(this + 0x68) = iVar2;
      *(int *)(this + 8) = iVar2;
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x6c);
      *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
    }
    iVar2 = _M_get_ext_pos(this,(__mbstate_t *)(this + 0x54));
    _M_seek(&local_28,this,iVar2,iVar2 >> 0x1f,1,((__mbstate_t *)(this + 0x54))->__count,
            *(undefined4 *)(this + 0x58));
    if (iStack_24 == -1 && local_28 == -1) {
      return -1;
    }
  }
  pcVar3 = *(char **)(this + 0x10);
  pcVar4 = *(char **)(this + 0x14);
  cVar1 = (char)param_1;
  if (pcVar3 < pcVar4) {
    if (param_1 != -1) {
      *pcVar4 = cVar1;
      pcVar3 = *(char **)(this + 0x10);
      pcVar4 = (char *)(*(int *)(this + 0x14) + 1);
      *(char **)(this + 0x14) = pcVar4;
    }
    iVar2 = _M_convert_to_external(this,pcVar3,(int)pcVar4 - (int)pcVar3);
    if (iVar2 != 0) {
      iVar2 = *(int *)(this + 0x5c);
      *(int *)(this + 4) = iVar2;
      *(int *)(this + 8) = iVar2;
      *(int *)(this + 0xc) = iVar2;
      if (((*(int *)(this + 0x40) << 0x1b < 0) || (*(int *)(this + 0x40) << 0x1f < 0)) &&
         (1 < *(uint *)(this + 0x60))) {
        *(int *)(this + 0x14) = iVar2;
        *(int *)(this + 0x10) = iVar2;
        *(uint *)(this + 0x18) = (*(uint *)(this + 0x60) - 1) + iVar2;
        if (param_1 == -1) {
          return 0;
        }
        return param_1;
      }
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      if (param_1 == -1) {
        return 0;
      }
      return param_1;
    }
  }
  else {
    if (1 < *(uint *)(this + 0x60)) {
      iVar2 = *(int *)(this + 0x5c);
      *(int *)(this + 4) = iVar2;
      *(int *)(this + 8) = iVar2;
      *(int *)(this + 0xc) = iVar2;
      if (((int)(*(uint *)(this + 0x40) << 0x1b) < 0) || ((*(uint *)(this + 0x40) & 1) != 0)) {
        *(int *)(this + 0x14) = iVar2;
        *(int *)(this + 0x10) = iVar2;
        *(uint *)(this + 0x18) = (*(uint *)(this + 0x60) - 1) + iVar2;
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
    iVar2 = _M_convert_to_external(this,(char *)&local_28,1);
    if (iVar2 != 0) {
      this[0x66] = (filebuf)0x1;
      return param_1;
    }
  }
  return -1;
}
