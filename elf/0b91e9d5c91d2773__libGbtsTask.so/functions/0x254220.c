// 功能：实现 wrpdu_type：处理相关业务逻辑；调用 CsrPanic、__stack_chk_fail，使用字符串 "HCIConverter: Invalid Data Type Received"，按多分支选择处理路径，读写参数对象字段。
// 名称：wrpdu_type
// 地址：0x254220
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void wrpdu_type(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;

  iVar2 = __stack_chk_guard;
  puVar5 = (undefined1 *)*param_1;
  switch(param_2) {
  case 0:
  case 1:
    uVar3 = 1;
    *puVar5 = *(undefined1 *)param_3;
    *param_1 = puVar5 + 1;
    break;
  case 2:
    uVar1 = *(undefined2 *)param_3;
    uVar3 = 2;
    *puVar5 = (char)uVar1;
    puVar5[1] = (char)((ushort)uVar1 >> 8);
    *param_1 = puVar5 + 2;
    break;
  case 3:
    uVar4 = *param_3;
    uVar3 = 4;
    *puVar5 = (char)uVar4;
    puVar5[1] = (char)((uint)uVar4 >> 8);
    puVar5[2] = (char)((uint)uVar4 >> 0x10);
    *param_1 = puVar5 + 3;
    break;
  case 4:
    uVar4 = *param_3;
    uVar3 = 4;
    *puVar5 = (char)uVar4;
    puVar5[1] = (char)((uint)uVar4 >> 8);
    puVar5[2] = (char)((uint)uVar4 >> 0x10);
    puVar5[3] = (char)((uint)uVar4 >> 0x18);
    *param_1 = puVar5 + 4;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0,"HCIConverter: Invalid Data Type Received");
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
