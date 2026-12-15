// 功能：实现 ieee80211_data_from_8023：处理相关业务逻辑；调用 skb_pull、software_udf、pskb_expand_head、skb_push、memcpy，操作全局量 LAB_000121f6，按多分支选择处理路径，读写参数对象字段。
// 名称：ieee80211_data_from_8023
// 地址：0x120d8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
ieee80211_data_from_8023
          (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,char param_5)

{
  code *pcVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  void *pvVar6;
  short sVar7;
  undefined4 *puVar8;
  int iVar9;
  short sVar10;
  undefined6 *__n;
  int iVar11;
  undefined6 *__src;
  size_t __n_00;
  ushort local_46 [2];
  undefined4 local_42;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_36;
  undefined2 local_32;
  undefined2 local_30;

  if (*(uint *)(param_1 + 0x54) < 0xe) {
    return 0xffffffea;
  }
  puVar8 = *(undefined4 **)(param_1 + 0xa8);
  sVar2 = *(short *)(param_1 + 0x96);
  sVar7 = *(short *)(param_1 + 0x98);
  sVar4 = (short)*(undefined4 *)(param_1 + 0xa4);
  uVar3 = CONCAT11(*(undefined1 *)(puVar8 + 3),*(undefined1 *)((int)puVar8 + 0xd));
  switch(param_3) {
  case 1:
  case 0xb:
    local_42 = *puVar8;
    local_3c = *(undefined4 *)((int)puVar8 + 6);
    local_3e = *(undefined2 *)(puVar8 + 1);
    local_46[0] = 8;
    local_38 = *(undefined2 *)((int)puVar8 + 10);
    local_36 = *param_4;
    local_32 = *(undefined2 *)(param_4 + 1);
    break;
  case 2:
  case 8:
    local_42 = *param_4;
    local_3c = *(undefined4 *)((int)puVar8 + 6);
    local_3e = *(undefined2 *)(param_4 + 1);
    local_32 = *(undefined2 *)(puVar8 + 1);
    local_38 = *(undefined2 *)((int)puVar8 + 10);
    local_36 = *puVar8;
    local_46[0] = 0x108;
    break;
  case 3:
  case 4:
  case 9:
    local_42 = *puVar8;
    local_36 = *(undefined4 *)((int)puVar8 + 6);
    local_3e = *(undefined2 *)(puVar8 + 1);
    local_3c = *param_2;
    local_32 = *(undefined2 *)((int)puVar8 + 10);
    local_38 = *(undefined2 *)(param_2 + 1);
    local_46[0] = 0x208;
    break;
  default:
    return 0xffffffa1;
  }
  iVar11 = 0x18;
  __n_00 = 0x18;
  if (param_5 != '\0') {
    iVar11 = 0x1a;
    local_46[0] = local_46[0] | 0x80;
    __n_00 = 0x1a;
  }
  local_46[1] = 0;
  local_30 = 0;
  if (uVar3 == 0x8137 || uVar3 == 0x80f3) {
    sVar10 = 0xc;
    __n = (undefined6 *)0x6;
    iVar9 = iVar11 + 6;
    __src = &bridge_tunnel_header;
  }
  else {
    __n = (undefined6 *)0x0;
    if (uVar3 < 0x600) {
      sVar10 = 0xe;
      iVar9 = iVar11;
      __src = __n;
    }
    else {
      sVar10 = 0xc;
      __n = (undefined6 *)0x6;
      iVar9 = iVar11 + 6;
      __src = (undefined6 *)&rfc1042_header;
    }
  }
  skb_pull(param_1);
  iVar9 = iVar9 - (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4));
  sVar7 = ((sVar7 + sVar4) - (short)puVar8) - sVar10;
  sVar10 = ((sVar4 + sVar2) - (short)puVar8) - sVar10;
  if (iVar9 < 1) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x62) << 0x1f)) ||
       ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) == 1)) goto LAB_000121f6;
    iVar9 = 0;
  }
  else if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
    if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x122f8);
      (*pcVar1)();
    }
  }
  else {
    (**(code **)(param_1 + 0x4c))(param_1);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  iVar5 = pskb_expand_head(param_1,iVar9,0,0x2080020);
  if (iVar5 != 0) {
    return 0xfffffff4;
  }
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + iVar9;
LAB_000121f6:
  if (__src != (undefined6 *)0x0) {
    pvVar6 = (void *)skb_push(param_1,__n);
    sVar7 = sVar7 + (short)__n;
    memcpy(pvVar6,__src,(size_t)__n);
    sVar10 = sVar10 + (short)__n;
  }
  pvVar6 = (void *)skb_push(param_1,__n_00);
  memcpy(pvVar6,local_46,__n_00);
  sVar2 = (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4);
  *(short *)(param_1 + 0x9a) = sVar2;
  *(short *)(param_1 + 0x98) = sVar2 + sVar7 + (short)iVar11;
  *(short *)(param_1 + 0x96) = sVar2 + sVar10 + (short)iVar11;
  return 0;
}
