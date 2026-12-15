// 功能：实现 att_handle_read_common_rsp：解析输入并执行相应处理流程；调用 read_uint16、CsrPmemAlloc、memcpy、CsrPmemFree、att_read_cfm，操作全局量 LAB_0027d334，按多分支选择处理路径，读写参数对象字段。
// 名称：att_handle_read_common_rsp
// 地址：0x27d2fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_read_common_rsp(undefined2 *param_1,int param_2)

{
  int iVar1;
  void *__dest;
  byte *pbVar2;
  uint __n;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  pbVar2 = *(byte **)(param_2 + 0x1c);
  if (((*pbVar2 & 0x3f) - 0x1b & 0xfd) == 0) {
    uVar3 = read_uint16(param_2 + 0x20);
    pbVar2 = *(byte **)(param_2 + 0x1c);
  }
  else {
    uVar3 = 0;
  }
  __n = (uint)*(ushort *)(param_2 + 0x24) - (*(int *)(param_2 + 0x20) - (int)pbVar2) & 0xffff;
  if (__n != 0) {
    __dest = (void *)CsrPmemAlloc(__n);
    if (__dest == (void *)0x0) {
      pbVar2 = *(byte **)(param_2 + 0x1c);
      goto LAB_0027d334;
    }
    memcpy(__dest,*(void **)(param_2 + 0x20),__n);
    *(uint *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + __n;
    switch(**(byte **)(param_2 + 0x1c) & 0x3f) {
    case 0xb:
      goto switchD_0027d3ac_caseD_b;
    default:
      CsrPmemFree(__dest);
      goto switchD_0027d340_caseD_c;
    case 0xd:
      goto switchD_0027d3ac_caseD_d;
    case 0xf:
      goto switchD_0027d3ac_caseD_f;
    case 0x1b:
      goto switchD_0027d3ac_caseD_1b;
    case 0x1d:
      goto switchD_0027d3ac_caseD_1d;
    }
  }
LAB_0027d334:
  switch(*pbVar2 & 0x3f) {
  case 0xb:
    __dest = (void *)0x0;
switchD_0027d3ac_caseD_b:
    att_read_cfm(*param_1,*(undefined2 *)(param_2 + 4),0,__n,__dest);
    break;
  default:
    break;
  case 0xd:
    __dest = (void *)0x0;
switchD_0027d3ac_caseD_d:
    att_read_blob_cfm(*param_1,*(undefined2 *)(param_2 + 4),0,__n,__dest);
    break;
  case 0xf:
    __dest = (void *)0x0;
switchD_0027d3ac_caseD_f:
    att_read_multi_cfm(*param_1,*(undefined2 *)(param_2 + 4),0,__n,__dest);
    break;
  case 0x1b:
    __dest = (void *)0x0;
switchD_0027d3ac_caseD_1b:
    att_handle_value_ind(*param_1,*(undefined2 *)(param_2 + 4),uVar3,0,__n,__dest);
    break;
  case 0x1d:
    __dest = (void *)0x0;
switchD_0027d3ac_caseD_1d:
    att_handle_value_ind(*param_1,*(undefined2 *)(param_2 + 4),uVar3,1,__n,__dest);
  }
switchD_0027d340_caseD_c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
