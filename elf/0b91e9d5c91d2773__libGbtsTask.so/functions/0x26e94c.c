// 功能：实现 CID_StoreConfiguration：设置、写入或发送数据；调用 FLOW_Setup、CID_DisconnectReqInternal、__stack_chk_fail，操作全局量 LAB_0026e98c、LAB_0026e98e，根据条件分支处理，读写参数对象字段。
// 名称：CID_StoreConfiguration
// 地址：0x26e94c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_StoreConfiguration(int param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  if ((int)((uint)uVar1 << 0x1f) < 0) {
    if ((*(int *)(param_1 + 0x34) == 0) || (*(char *)(param_1 + 0x2d) == '\0')) {
      uVar4 = param_3[6];
LAB_0026e98c:
      *(ushort *)(param_1 + 0xe) = uVar4;
      goto LAB_0026e98e;
    }
    uVar4 = param_3[6];
    if (*(ushort *)(param_1 + 0xe) <= uVar4) goto LAB_0026e98c;
LAB_0026e976:
    iVar3 = FLOW_Setup(param_1);
joined_r0x0026e9a4:
    if (iVar3 != 0) {
      if (iVar2 == __stack_chk_guard) {
        CID_DisconnectReqInternal(param_1,iVar3);
        return;
      }
      goto LAB_0026e9bc;
    }
  }
  else {
LAB_0026e98e:
    if ((int)((uint)(*param_2 | uVar1) << 0x1c) < 0) goto LAB_0026e976;
    if (*(int *)(param_1 + 0x34) != 0) {
      iVar3 = FLOW_Setup(param_1);
      goto joined_r0x0026e9a4;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0026e9bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
