// 功能：向 SDP 流式解析器喂入新数据块：推进元素状态、定位完整属性并调用属性处理，剩余不完整数据保留。
// 名称：sdp_parser_handle_chunk
// 地址：0x62e9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* sdp_parser_handle_chunk(sdpc_session_t*, unsigned char*, unsigned short) */

void sdp_parser_handle_chunk(sdpc_session_t *param_1,uchar *param_2,ushort param_3)

{
  sdpc_session_t sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  sdpc_session_t *psVar5;
  sdpc_session_t *psVar6;
  sdpc_session_t *psVar7;

  if (param_3 == 0) {
    return;
  }
  psVar7 = param_1 + 0x38;
  psVar5 = (sdpc_session_t *)param_2;
LAB_00062eb6:
  psVar6 = psVar5 + 1;
  sVar1 = *psVar5;
  *(short *)(param_1 + 0x250) = *(short *)(param_1 + 0x250) + 1;
  *(short *)(param_1 + 0x254) = *(short *)(param_1 + 0x254) + 1;
  psVar5 = psVar6;
  switch(*(undefined4 *)(param_1 + 0x48)) {
  case 1:
    iVar3 = de_state_size(sVar1,psVar7);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x25c) = 0;
      *(short *)(param_1 + 0x250) = (short)*(undefined4 *)(param_1 + 0x44);
      *(short *)(param_1 + 0x252) = (short)*(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x48) = 2;
    }
    break;
  case 2:
    iVar3 = de_state_size(sVar1,psVar7);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x48) = 3;
      *(short *)(param_1 + 0x254) = (short)*(undefined4 *)(param_1 + 0x44);
      *(short *)(param_1 + 0x256) = (short)*(undefined4 *)(param_1 + 0x40);
    }
    break;
  case 3:
    iVar3 = de_state_size(sVar1,psVar7);
    if (iVar3 != 0) {
      *(undefined2 *)(param_1 + 0x24c) = 0;
      *(undefined4 *)(param_1 + 0x48) = 4;
    }
    break;
  case 4:
    iVar3 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = iVar3 + -1;
    *(short *)(param_1 + 0x24c) = (short)CONCAT21(*(undefined2 *)(param_1 + 0x24c),sVar1);
    if (iVar3 + -1 == 0) {
      *(undefined2 *)(param_1 + 0x24e) = 0;
      *(undefined2 *)(param_1 + 600) = 0;
      *(undefined4 *)(param_1 + 0x48) = 5;
      de_state_init(psVar7);
    }
    break;
  case 5:
    uVar2 = *(ushort *)(param_1 + 0x24e);
    if (uVar2 < 0x200) {
      *(ushort *)(param_1 + 0x24e) = uVar2 + 1;
      param_1[uVar2 + 0x4c] = sVar1;
      iVar3 = de_state_size(sVar1,psVar7);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0x48) = 6;
        *(short *)(param_1 + 600) =
             (short)*(undefined4 *)(param_1 + 0x40) + *(short *)(param_1 + 0x24e);
      }
    }
    break;
  case 6:
    uVar4 = (uint)*(ushort *)(param_1 + 0x24e);
    if (0x1ff < uVar4) break;
    *(short *)(param_1 + 0x24e) = (short)(uVar4 + 1);
    param_1[uVar4 + 0x4c] = sVar1;
    if ((uVar4 + 1 & 0xffff) < (uint)*(ushort *)(param_1 + 600)) break;
    sdp_parser_handle_attribute(param_1);
    *(undefined2 *)(param_1 + 0x24e) = 0;
    if (*(short *)(param_1 + 0x254) == *(short *)(param_1 + 0x256)) {
      *(undefined2 *)(param_1 + 0x254) = 0;
      if ((*(short *)(param_1 + 0x252) == 0) ||
         (*(short *)(param_1 + 0x250) == *(short *)(param_1 + 0x252))) {
        *(undefined2 *)(param_1 + 0x250) = 0;
        de_state_init(psVar7);
        *(undefined4 *)(param_1 + 0x48) = 1;
        *(undefined4 *)(param_1 + 0x25c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 2;
        *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
      }
      break;
    }
    *(undefined4 *)(param_1 + 0x48) = 3;
    if ((sdpc_session_t *)(param_2 + param_3) == psVar6) {
      return;
    }
    goto LAB_00062eb6;
  }
  if ((sdpc_session_t *)(param_2 + param_3) == psVar6) {
    return;
  }
  goto LAB_00062eb6;
}
