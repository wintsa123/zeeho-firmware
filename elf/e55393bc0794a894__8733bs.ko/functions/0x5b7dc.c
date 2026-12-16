// 功能：实现 process_probe_req_p2p_ie：解析输入并执行相应处理流程；调用 rtw_get_ie、rtw_get_p2p_ie、_rtw_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：process_probe_req_p2p_ie
// 地址：0x5b7dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool process_probe_req_p2p_ie(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte *pbVar4;
  int local_24;
  uint local_20 [2];

  local_20[1] = 0;
  local_20[0] = 0;
  local_24 = 0;
  param_2 = param_2 + 0x18;
  param_3 = param_3 + -0x18;
  iVar1 = rtw_get_ie(param_2,1,&local_24,param_3);
  if (local_24 < 5) {
    if (local_24 < 1) {
      return false;
    }
    pbVar4 = (byte *)(iVar1 + 1);
    bVar3 = false;
    do {
      pbVar4 = pbVar4 + 1;
      if (*pbVar4 < 0x17) {
        if ((0x400814U >> (uint)*pbVar4 & 1) == 0) {
          bVar3 = true;
        }
      }
      else {
        bVar3 = true;
      }
    } while ((byte *)(local_24 + 1 + iVar1) != pbVar4);
    if (!bVar3) {
      return false;
    }
  }
  iVar1 = rtw_get_ie(param_2,0,local_20,param_3);
  local_20[0] = local_20[0] & 0xff;
  if ((*(uint *)(param_1 + 0x2e4) & 0xfffffffd) == 1) {
    iVar2 = rtw_get_p2p_ie(param_2,param_3,0,local_20 + 1);
    if (iVar2 == 0) {
      bVar3 = false;
    }
    else if (iVar1 == 0) {
      bVar3 = false;
    }
    else {
      iVar1 = _rtw_memcmp(iVar1 + 2,param_1 + 0x30b,7);
      bVar3 = true;
      if (iVar1 == 0) {
        bVar3 = local_20[0] == 0;
      }
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}
