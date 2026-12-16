// 功能：实现 seekoff：处理相关业务逻辑；调用 std::wfilebuf::seekoff、is_open、_M_get_ext_pos、CARRY4、_M_seek，操作全局量 LAB_0026cc3e、LAB_0026cc5e，根据条件分支处理，读写参数对象字段。
// 名称：seekoff
// 地址：0x26cad0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

longlong *
std::wfilebuf::seekoff(longlong *param_1,wfilebuf *param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  _union_54 _Var3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uVar9;
  __mbstate_t local_38 [2];

  if (*(int **)(param_2 + 0x78) == (int *)0x0) {
    bVar7 = true;
    uVar6 = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_2 + 0x78) + 0x14))();
    uVar6 = uVar2 & ~((int)uVar2 >> 0x1f);
    if ((int)uVar2 < 1) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
  }
  if (param_3 == 0 && param_4 == 0) {
    bVar7 = false;
  }
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  cVar1 = __basic_file<char>::is_open((__basic_file<char> *)(param_2 + 0x38));
  if (bVar7 || cVar1 != '\x01') {
    return param_1;
  }
  uVar2 = (uint)((ulonglong)uVar6 * (ulonglong)param_3);
  iVar4 = (int)((ulonglong)uVar6 * (ulonglong)param_3 >> 0x20) +
          param_3 * ((int)uVar6 >> 0x1f) + uVar6 * param_4;
  if (param_5 == 1 && (param_3 == 0 && param_4 == 0)) {
    if (param_2[0x66] == (wfilebuf)0x0) {
      local_38[0].__count = *(int *)(param_2 + 0x44);
      _Var3.__wch = *(uint *)(param_2 + 0x48);
      local_38[0].__value.__wch = _Var3.__wch;
      if (param_2[0x65] != (wfilebuf)0x0) {
LAB_0026cc3e:
        local_38[0].__count = *(int *)(param_2 + 0x54);
        local_38[0].__value.__wch = *(uint *)(param_2 + 0x58);
        uVar9 = _M_get_ext_pos(param_2,local_38);
        _Var3.__wch = (uint)((ulonglong)uVar9 >> 0x20);
        uVar6 = (uint)uVar9;
        bVar7 = CARRY4(uVar2,uVar6);
        uVar2 = uVar2 + uVar6;
        iVar4 = iVar4 + ((int)uVar6 >> 0x1f) + (uint)bVar7;
        goto LAB_0026cc5e;
      }
    }
    else {
      iVar5 = (**(code **)(**(int **)(param_2 + 0x78) + 0x18))();
      if (iVar5 == 0) goto LAB_0026cb54;
      local_38[0].__count = *(int *)(param_2 + 0x44);
      _Var3.__wch = *(uint *)(param_2 + 0x48);
      local_38[0].__value.__wch = _Var3.__wch;
      if (param_2[0x65] != (wfilebuf)0x0) goto LAB_0026cc3e;
LAB_0026cc5e:
      if (param_2[0x66] != (wfilebuf)0x0) {
        uVar2 = *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10) >> 2;
        iVar4 = *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10) >> 0x1f;
      }
    }
    lVar8 = __basic_file<char>::seekoff((__basic_file<char> *)(param_2 + 0x38),_Var3.__wch,0,0,1);
    if (lVar8 != -1) {
      *param_1 = lVar8 + CONCAT44(iVar4,uVar2);
      *(int *)(param_1 + 1) = local_38[0].__count;
      *(uint *)((int)param_1 + 0xc) = local_38[0].__value.__wch;
      return param_1;
    }
  }
  else {
LAB_0026cb54:
    if (param_2[0x74] != (wfilebuf)0x0) {
      param_2[0x74] = (wfilebuf)0x0;
      iVar5 = *(int *)(param_2 + 0x6c) + (uint)(*(int *)(param_2 + 8) != *(int *)(param_2 + 4)) * 4;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x70);
      *(int *)(param_2 + 0x6c) = iVar5;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x5c);
      *(int *)(param_2 + 8) = iVar5;
    }
    local_38[0].__count = *(int *)(param_2 + 0x44);
    local_38[0].__value.__wch = *(uint *)(param_2 + 0x48);
    if ((param_2[0x65] != (wfilebuf)0x0) && (param_5 == 1)) {
      local_38[0].__count = *(int *)(param_2 + 0x54);
      local_38[0].__value.__wch = *(uint *)(param_2 + 0x58);
      uVar6 = _M_get_ext_pos(param_2,local_38);
      bVar7 = CARRY4(uVar2,uVar6);
      uVar2 = uVar2 + uVar6;
      iVar4 = iVar4 + ((int)uVar6 >> 0x1f) + (uint)bVar7;
    }
    _M_seek(param_1,param_2,uVar2,iVar4,param_5,local_38[0].__count,local_38[0].__value.__wch);
  }
  return param_1;
}
