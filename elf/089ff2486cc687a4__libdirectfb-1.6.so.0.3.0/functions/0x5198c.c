// 功能：实现 dfb_layer_context_set_screenlocation：设置、写入或发送数据；调用 dfb_layer_context_lock、memcpy、FUN_000510ac、FUN_000511b4、dfb_layer_context_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_set_screenlocation
// 地址：0x5198c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_set_screenlocation(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_7c [48];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  memcpy(auStack_7c,(void *)(param_1 + 0x110),100);
  FUN_000510ac(param_1 + 0xac,param_2,&local_4c);
  iVar1 = FUN_000511b4(param_1,auStack_7c,0x200);
  if (iVar1 == 0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(param_1 + 0x174) = *param_2;
    *(undefined4 *)(param_1 + 0x178) = uVar2;
    *(undefined4 *)(param_1 + 0x17c) = uVar3;
    *(undefined4 *)(param_1 + 0x180) = uVar4;
    *(undefined4 *)(param_1 + 0x184) = local_4c;
    *(undefined4 *)(param_1 + 0x188) = uStack_48;
    *(undefined4 *)(param_1 + 0x18c) = uStack_44;
    *(undefined4 *)(param_1 + 400) = uStack_40;
    *(undefined4 *)(param_1 + 0x194) = 0;
  }
  dfb_layer_context_unlock(param_1);
  return iVar1;
}
