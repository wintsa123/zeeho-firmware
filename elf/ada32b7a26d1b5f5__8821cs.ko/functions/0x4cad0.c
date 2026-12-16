// 功能：实现 mp_recv_frame：查询、读取或获取所需数据；调用 validate_mp_recv_frame、rtw_free_recvframe、_rtw_memcpy、sta2sta_data_frame、sta2ap_data_frame，操作全局量 LAB_0004cda6、LAB_0004cde0，按多分支选择处理路径，读写参数对象字段。
// 名称：mp_recv_frame
// 地址：0x4cad0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mp_recv_frame(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *local_40;
  ushort local_32;
  undefined2 local_2f;
  undefined1 local_2d;
  undefined4 local_2c [2];

  puVar9 = *(ushort **)(param_2 + 0xac);
  local_2c[0] = 0;
  if ((*(uint *)(param_1 + 0x18) & 1) == 0) goto switchD_0004cc2a_default;
  if (*(char *)(param_2 + 0x32) == '\x01') {
    *(int *)(param_1 + 0x31a8) = *(int *)(param_1 + 0x31a8) + 1;
  }
  else {
    iVar6 = validate_mp_recv_frame();
    if (iVar6 == 1) {
      iVar6 = 0x31a0;
    }
    else {
      iVar6 = 0x31a4;
    }
    *(int *)(param_1 + iVar6) = *(int *)(param_1 + iVar6) + 1;
  }
  if (*(char *)(param_1 + 0x31b0) == '\0') {
    rtw_free_recvframe(param_2,param_1 + 0x1234);
    goto switchD_0004cc2a_default;
  }
  uVar1 = *puVar9;
  *(byte *)(param_2 + 0x22) = (byte)(uVar1 >> 8) & 3;
  *(byte *)(param_2 + 0x2a) = (byte)puVar9[0xb] & 0xf;
  *(ushort *)(param_2 + 0x28) = puVar9[0xb] >> 4;
  *(char *)(param_2 + 0x26) = (char)((*puVar9 & 0x1fff) >> 0xc);
  *(char *)(param_2 + 0x2b) = (char)((*puVar9 & 0x7ff) >> 10);
  *(char *)(param_2 + 0x27) = (char)((*puVar9 & 0x3fff) >> 0xd);
  *(char *)(param_2 + 0x2d) = (char)((*puVar9 & 0x7fff) >> 0xe);
  *(byte *)(param_2 + 0x2c) = (byte)(*puVar9 >> 0xf);
  if ((uVar1 & 0xc) != 8) goto switchD_0004cc2a_default;
  uVar5 = (int)(uint)*puVar9 >> 8 & 2U | (*puVar9 & 0x1ff) >> 8;
  if (uVar5 == 1) {
    puVar12 = puVar9 + 5;
switchD_0004cba6_caseD_1:
    puVar11 = puVar9 + 8;
    local_40 = puVar9 + 2;
  }
  else if (uVar5 == 2) {
    puVar11 = puVar9 + 2;
    puVar12 = puVar9 + 8;
switchD_0004cba6_caseD_2:
    local_40 = puVar9 + 5;
  }
  else {
    puVar11 = puVar9 + 2;
    puVar12 = puVar9 + 5;
    if (uVar5 == 0) {
      local_40 = puVar9 + 8;
    }
    else {
      puVar11 = puVar9 + 8;
      puVar12 = puVar9 + 0xc;
      switch(uVar5) {
      case 1:
        goto switchD_0004cba6_caseD_1;
      case 2:
        goto switchD_0004cba6_caseD_2;
      case 3:
        local_40 = puVar9 + 2;
        break;
      default:
        local_40 = (ushort *)0x0;
      }
    }
  }
  _rtw_memcpy(param_2 + 0x34,puVar11,6);
  _rtw_memcpy(param_2 + 0x3a,puVar12,6);
  iVar6 = param_2 + 0x4c;
  _rtw_memcpy(iVar6,local_40,6);
  switch(*(undefined1 *)(param_2 + 0x22)) {
  case 0:
    _rtw_memcpy(param_2 + 0x46,puVar11,6);
    _rtw_memcpy(param_2 + 0x40,puVar12,6);
    iVar2 = sta2sta_data_frame(param_1,param_2,local_2c);
    break;
  case 1:
    _rtw_memcpy(param_2 + 0x46,local_40,6);
    _rtw_memcpy(param_2 + 0x40,puVar12,6);
    iVar2 = sta2ap_data_frame(param_1,param_2,local_2c);
    break;
  case 2:
    _rtw_memcpy(param_2 + 0x46,puVar11,6);
    _rtw_memcpy(param_2 + 0x40,local_40,6);
    iVar2 = ap2sta_data_frame(param_1,param_2,local_2c);
    break;
  case 3:
    _rtw_memcpy(param_2 + 0x46,puVar9 + 2,6);
    _rtw_memcpy(param_2 + 0x40,puVar9 + 5,6);
  default:
    goto switchD_0004cc2a_default;
  }
  if (iVar2 != 1) goto switchD_0004cc2a_default;
  local_2f = 1;
  local_2d = 0x5e;
  iVar2 = *(int *)(param_2 + 0xc);
  if (param_2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0xac);
    if (*(char *)(param_2 + 0x2f) != '\0') {
      iVar10 = *(int *)(param_2 + 0xb0);
      uVar8 = iVar10 - (uint)*(byte *)(param_2 + 0x31);
      *(uint *)(param_2 + 0xb0) = uVar8;
      if (uVar8 < uVar5) {
        *(int *)(param_2 + 0xb0) = iVar10;
      }
      else {
        *(uint *)(param_2 + 0xa4) = *(int *)(param_2 + 0xa4) - (uint)*(byte *)(param_2 + 0x31);
      }
    }
  }
  iVar10 = (uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30);
  iVar10 = rtw_recv_llc_parse(uVar5 + iVar10,*(int *)(param_2 + 0xa4) - iVar10 & 0xffff);
  iVar7 = (uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30);
  uVar5 = param_2;
  if (iVar10 == 0) {
    iVar4 = *(int *)(param_2 + 0xa4);
    local_32 = (short)iVar4 - (short)iVar7;
    iVar7 = iVar7 + -0xe;
    if (param_2 == 0) {
      _rtw_memcpy(0,0x34,6);
      _rtw_memcpy(6,0x3a);
    }
    else {
LAB_0004cda6:
      iVar3 = *(int *)(param_2 + 0xac);
      uVar5 = iVar3 + iVar7;
      *(uint *)(param_2 + 0xac) = uVar5;
      if (*(uint *)(param_2 + 0xb0) < uVar5) {
        *(int *)(param_2 + 0xac) = iVar3;
        uVar5 = 0;
      }
      else {
        *(int *)(param_2 + 0xa4) = iVar4 - iVar7;
      }
      _rtw_memcpy(uVar5,param_2 + 0x34,6);
      _rtw_memcpy(uVar5 + 6,param_2 + 0x3a);
      if (iVar10 != 0) goto LAB_0004cde0;
    }
    local_32 = local_32 << 8 | local_32 >> 8;
    _rtw_memcpy(uVar5 + 0xc,&local_32,2);
  }
  else {
    iVar4 = *(int *)(param_2 + 0xa4);
    local_32 = (short)iVar4 - ((short)iVar7 + 6);
    iVar7 = iVar7 + -6;
    if (param_2 != 0) goto LAB_0004cda6;
    _rtw_memcpy(0,0x34,6);
    _rtw_memcpy(6,0x3a);
  }
LAB_0004cde0:
  local_32 = *(ushort *)(param_2 + 0x28) << 8 | *(ushort *)(param_2 + 0x28) >> 8;
  _rtw_memcpy(uVar5 + 0xc,&local_32,2);
  if ((*(char *)(iVar2 + 0x360a) == '\x01') && (iVar2 = _rtw_memcmp(&local_2f,iVar6,3), iVar2 == 1))
  {
    _rtw_memcpy(uVar5,iVar6,6);
  }
  iVar6 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar6 != 1) && (iVar6 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar6 != 1)) {
    rtw_recv_indicatepkt(param_1,param_2);
  }
switchD_0004cc2a_default:
  rtw_free_recvframe(param_2,param_1 + 0x1234);
  return 0;
}
