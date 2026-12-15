// 功能：实现 obexUtilHeaderLength：检查条件或比较数据并返回判断结果；调用 CsrUcs2ByteStrLen、__stack_chk_fail，操作全局量 LAB_0015c7b2、LAB_0015c820，按多分支选择处理路径，读写参数对象字段。
// 名称：obexUtilHeaderLength
// 地址：0x15c758
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void obexUtilHeaderLength(int param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  switch(param_2) {
  case 0:
  case 1:
    uVar3 = 7;
    break;
  default:
    goto switchD_0015c76c_caseD_2;
  case 7:
  case 0xf:
  case 0x14:
  case 0x19:
  case 0x1c:
    uVar3 = 5;
    break;
  case 0xb:
    sVar2 = CsrUcs2ByteStrLen(*(undefined4 *)(param_1 + 0xa4));
    goto joined_r0x0015c7b0;
  case 0xd:
    uVar3 = (uint)*(ushort *)(param_1 + 0x60);
    break;
  case 0xe:
    sVar2 = CsrUcs2ByteStrLen(*(undefined4 *)(param_1 + 0xa0));
    if (sVar2 == 0) goto switchD_0015c76c_caseD_2;
    goto LAB_0015c7b2;
  case 0x10:
  case 0x11:
    uVar3 = *(ushort *)(param_1 + 0x68) + 3;
    break;
  case 0x12:
  case 0x13:
    uVar3 = *(ushort *)(param_1 + 0x5e) + 3;
    break;
  case 0x15:
    uVar3 = (uint)*(ushort *)(param_1 + 0x98);
    break;
  case 0x16:
    if (*(int *)(param_1 + 0x74) != 0) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x70);
      break;
    }
    goto LAB_0015c820;
  case 0x17:
    if (*(int *)(param_1 + 0x90) != 0) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x8c);
      break;
    }
LAB_0015c820:
    uVar3 = 0;
    break;
  case 0x18:
    uVar3 = (uint)*(ushort *)(param_1 + 0x9a);
    break;
  case 0x1a:
    if (*(int *)(param_1 + 0xd4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    break;
  case 0x1b:
    sVar2 = CsrUcs2ByteStrLen(*(undefined4 *)(param_1 + 0xe0));
joined_r0x0015c7b0:
    if (sVar2 == 0) {
switchD_0015c76c_caseD_2:
      uVar3 = 3;
    }
    else {
LAB_0015c7b2:
      uVar3 = (uint)(ushort)(sVar2 + 5);
    }
    break;
  case 0x1d:
  case 0x1e:
    uVar3 = 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
