// 功能：实现 CH_DisconnectInd：清理、释放相关资源或注销对象；调用 block、CID_AclCloseInd、CH_FlushChcb、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CH_DisconnectInd
// 地址：0x26db70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026db92) */

void CH_DisconnectInd(int param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  int *piVar7;

  iVar4 = __stack_chk_guard;
  piVar7 = (int *)(param_1 + 0x58);
  piVar2 = piVar7;
  piVar5 = (int *)*piVar7;
  while (piVar3 = piVar5, piVar3 != (int *)0x0) {
    CID_AclCloseInd(piVar3,param_2);
    piVar5 = (int *)*piVar2;
    if ((int *)*piVar2 == piVar3) {
      piVar2 = piVar3;
      piVar5 = (int *)*piVar3;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x8f);
  *(undefined1 *)(param_1 + 0x8f) = 0;
  sVar6 = CH_FlushChcb(piVar7,0x80c);
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar6 + (ushort)bVar1);
  }
  return;
}
