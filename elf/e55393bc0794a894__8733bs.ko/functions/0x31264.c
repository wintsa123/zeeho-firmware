// 功能：实现 _issue_probereq_p2p：处理相关业务逻辑；调用 memset、_alloc_mgtxmitframe、update_mgntframe_attrib、rtw_get_mgntframe_raid、_rtw_memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_issue_probereq_p2p
// 地址：0x31264
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _issue_probereq_p2p(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_22c;
  undefined1 local_228;
  undefined2 local_227;
  undefined1 local_225;
  undefined1 local_224;
  undefined1 local_223;
  undefined2 local_222;
  undefined1 local_220;
  undefined1 local_21f;
  undefined1 local_21e;
  undefined1 local_21d;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined2 local_21a;
  undefined2 local_218;
  undefined2 local_216;
  undefined1 local_214;
  undefined2 local_213;
  undefined1 local_211;
  undefined1 local_210;
  undefined1 local_20f;
  undefined1 local_20e;
  undefined1 local_20d;
  undefined4 local_12d;
  undefined2 local_129;
  undefined2 local_127;
  undefined1 local_125;
  undefined2 local_124;
  undefined2 local_122;
  undefined1 auStack_120 [16];
  undefined2 local_110;
  undefined2 local_10e;
  ushort local_10c;
  undefined4 local_2e;
  undefined2 local_2a;

  local_2e = 0xffffffff;
  local_2a = 0xffff;
  local_12d = local_12d & 0xffff0000;
  memset((void *)((int)&local_12d + 2),0,0xfd);
  local_22c = 0;
  memset(&local_228,0,0xfb);
  iVar3 = _alloc_mgtxmitframe(param_1 + 0x1038,0);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    update_mgntframe_attrib(param_1,iVar3 + 8);
    if ((*(byte *)(iVar3 + 0x74) < 0x17) && ((0x400814U >> (uint)*(byte *)(iVar3 + 0x74) & 1) != 0))
    {
      *(undefined1 *)(iVar3 + 0x74) = 0xc;
      uVar2 = rtw_get_mgntframe_raid(param_1,2);
      *(undefined1 *)(iVar3 + 0x66) = uVar2;
    }
    _rtw_memset(*(undefined4 *)(iVar3 + 0xd8),0,0x68);
    iVar8 = *(int *)(iVar3 + 0xd8);
    *(undefined2 *)(iVar8 + 0x28) = 0;
    if (param_2 == 0) {
      if ((*(char *)(param_1 + 0x436a) == '\0') && (*(char *)(param_1 + 0x4364) == '\0')) {
        _rtw_memcpy(iVar8 + 0x2c,&local_2e,6);
        _rtw_memcpy(iVar8 + 0x38,&local_2e,6);
      }
      else {
        _rtw_memcpy(iVar8 + 0x2c,param_1 + 0x43a3,6);
        _rtw_memcpy(iVar8 + 0x38,param_1 + 0x43a3,6);
      }
    }
    else {
      _rtw_memcpy(iVar8 + 0x2c,param_2,6);
      _rtw_memcpy(iVar8 + 0x38,param_2,6);
    }
    _rtw_memcpy(iVar8 + 0x32,param_1 + 0x4760,6);
    *(ushort *)(iVar8 + 0x3e) = *(ushort *)(iVar8 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4;
    *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
    *(ushort *)(iVar8 + 0x28) = *(ushort *)(iVar8 + 0x28) & 0xff03 | 0x40;
    *(undefined4 *)(iVar3 + 0x18) = 0x18;
    if (*(int *)(param_1 + 0x437c) == 6) {
      uVar4 = rtw_set_ie(iVar8 + 0x40,0,*(undefined4 *)(param_1 + 0x413c),param_1 + 0x4140,
                         iVar3 + 0x18);
    }
    else {
      uVar4 = rtw_set_ie(iVar8 + 0x40,0,7,param_1 + 0x439b,iVar3 + 0x18);
    }
    iVar9 = iVar3 + 0x18;
    iVar8 = rtw_set_ie(uVar4,1,8,param_1 + 0x4393,iVar9);
    if ((*(char *)(param_1 + 0x4709) == '\0') || (*(char *)(param_1 + 0x44a0) != '\x02')) {
      local_12d = 0x4f25000;
      local_129 = 0x4a10;
      local_127 = 0x100;
      local_125 = 0x10;
      if (*(int *)(param_1 + 0x5e4) == 0) {
        local_124 = 0x4710;
        local_122 = 0x1000;
        if (*(char *)(param_1 + 0x4426) == '\0') {
          _rtw_memset(auStack_120,0,0x10);
          _rtw_memcpy(auStack_120,param_1 + 0x4760,6);
        }
        else {
          _rtw_memcpy(auStack_120,param_1 + 0x4427,0x10);
        }
        local_110 = 0x810;
        local_10e = 0x200;
        local_10c = *(ushort *)(param_1 + 0x4424) << 8 | *(ushort *)(param_1 + 0x4424) >> 8;
        iVar6 = 0x23;
      }
      else {
        iVar6 = 9;
      }
      *(undefined2 *)((int)&local_12d + iVar6) = 0x1110;
      *(ushort *)((int)&local_12d + iVar6 + 2) =
           *(ushort *)(param_1 + 0x43d0) << 8 | *(ushort *)(param_1 + 0x43d0) >> 8;
      _rtw_memcpy((int)&local_12d + iVar6 + 4,param_1 + 0x43b0);
      uVar7 = (uint)*(ushort *)(param_1 + 0x43d0) + iVar6 + 4;
      *(undefined2 *)((int)&local_12d + (uVar7 & 0xffff)) = 0x5410;
      sVar1 = (short)uVar7;
      *(undefined2 *)((int)&local_12d + (uint)(ushort)(sVar1 + 2)) = 0x800;
      *(undefined2 *)((int)&local_12d + (uint)(ushort)(sVar1 + 4)) = 0x800;
      *(undefined4 *)((int)&local_12d + (uint)(ushort)(sVar1 + 6)) = 0x4f25000;
      *(undefined2 *)((int)&local_12d + (uint)(ushort)(sVar1 + 10)) = 0x500;
      *(undefined2 *)((int)&local_12d + (uint)(ushort)(sVar1 + 0xc)) = 0x1210;
      *(undefined2 *)((int)&local_12d + (uint)(ushort)(sVar1 + 0xe)) = 0x200;
      *(undefined2 *)((int)&local_12d + (uint)(ushort)(sVar1 + 0x10)) = 0x500;
      uVar4 = rtw_set_ie(iVar8,0xdd,sVar1 + 0x12,&local_12d,iVar9);
      local_22c = 0x99a6f50;
      local_228 = 2;
      local_227 = 2;
      local_225 = 0x27;
      if (*(char *)(param_1 + 0x441b) == '\0') {
        local_224 = 8;
      }
      else {
        local_224 = 10;
      }
      local_223 = 6;
      local_222 = 5;
      local_220 = 0x58;
      local_21f = 0x58;
      local_21e = 4;
      local_21d = 0x51;
      local_21c = *(undefined1 *)(param_1 + 0x4390);
      local_21b = 8;
      local_21a = 4;
      local_218 = 0xffff;
      local_216 = 0xffff;
      if (*(int *)(param_1 + 0x4374) == 3) {
        local_214 = 0x11;
        local_213 = 5;
        local_211 = 0x58;
        local_210 = 0x58;
        local_20f = 4;
        local_20e = 0x51;
        local_20d = *(undefined1 *)(param_1 + 0x4391);
        uVar5 = 0x20;
      }
      else {
        uVar5 = 0x18;
      }
      iVar8 = rtw_set_ie(uVar4,0xdd,uVar5,&local_22c,iVar9);
    }
    else if ((*(int *)(param_1 + 0x5e4) != 0) && (*(int *)(param_1 + 0x654) != 0)) {
      _rtw_memcpy(iVar8,*(int *)(param_1 + 0x5e4),*(undefined4 *)(param_1 + 0x5e8));
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + *(int *)(param_1 + 0x5e8);
      iVar8 = iVar8 + *(int *)(param_1 + 0x5e8);
      _rtw_memcpy(iVar8,*(undefined4 *)(param_1 + 0x654),*(undefined4 *)(param_1 + 0x658));
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + *(int *)(param_1 + 0x658);
      iVar8 = iVar8 + *(int *)(param_1 + 0x658);
    }
    iVar8 = rtw_append_probe_req_wfd_ie(param_1,iVar8);
    iVar8 = iVar8 + *(int *)(iVar3 + 0x18);
    *(int *)(iVar3 + 0x18) = iVar8;
    *(int *)(iVar3 + 0x1c) = iVar8;
    if (param_3 == 0) {
      dump_mgntframe(param_1,iVar3);
      uVar4 = 1;
    }
    else {
      uVar4 = dump_mgntframe_and_wait_ack(param_1,iVar3);
    }
  }
  return uVar4;
}
