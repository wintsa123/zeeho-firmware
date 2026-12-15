// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 ClientRecord::init、RemoteCall::rcalloc、AudioGetPid、RemoteCall::call、shrShare，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_000220f2，根据条件分支处理。
// 名称：init
// 地址：0x22000
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::init(int, int, int, int, int) */

int __thiscall
ClientRecord::init(ClientRecord *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  AudioRingBuffer *this_00;
  int iVar4;
  uint uVar5;
  int iVar6;
  uchar *local_28;
  int *local_24 [2];

  local_28 = (uchar *)0x0;
  local_24[0] = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_28,0x20,(uchar **)local_24,0x34);
  if (iVar1 != 0) {
    return -0x7c6;
  }
  *(int *)(local_28 + 8) = param_1;
  *(int *)(local_28 + 0xc) = param_2;
  *(int *)(local_28 + 0x10) = param_4;
  local_28[0] = '\x02';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  *(int *)(local_28 + 0x14) = param_3;
  *(int *)(local_28 + 0x18) = param_5;
  uVar2 = AudioGetPid();
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(local_28 + 0x1c) = uVar2;
  *local_24[0] = 0;
  local_24[0][1] = iVar1;
  local_24[0][2] = iVar4;
  local_24[0][3] = iVar6;
  local_24[0][4] = 0;
  local_24[0][5] = iVar1;
  local_24[0][6] = iVar4;
  local_24[0][7] = iVar6;
  local_24[0][8] = 0;
  local_24[0][9] = iVar1;
  local_24[0][10] = iVar4;
  local_24[0][0xb] = iVar6;
  local_24[0][0xb] = 0;
  local_24[0][0xc] = iVar1;
  iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_28,0x20,(uchar *)local_24[0],0x34,true);
  if (iVar1 == 0) {
    uVar3 = local_24[0][1];
    uVar5 = local_24[0][2];
    iVar6 = local_24[0][3];
    iVar4 = local_24[0][4];
    iVar1 = *local_24[0];
    *(int *)(this + 0x38) = local_24[0][5];
    *(int *)(this + 0x30) = iVar6;
    *(int *)(this + 0x34) = iVar4;
    iVar4 = shrShare(uVar3,uVar5);
    if (iVar4 == 0) {
      iVar1 = -1999;
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","init",0x205,
                 "shrBuf is NULL!!!!\n");
      goto LAB_000220f2;
    }
    *(int *)(this + 0x24) = iVar4;
    *(uint *)(this + 0x28) = uVar5;
    this_00 = operator_new(0x40);
    AudioRingBuffer::AudioRingBuffer(this_00,*(uchar **)(this + 0x24),*(uint *)(this + 0x28),false);
    *(AudioRingBuffer **)(this + 0x2c) = this_00;
    iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
    if (iVar4 == 0) goto LAB_000220bc;
  }
  else {
LAB_000220f2:
    iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_28,local_24[0]);
    if (iVar4 == 0) {
      return iVar1;
    }
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","init",0x20d,"rcfree error.\n");
LAB_000220bc:
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x3c) = 1;
  }
  return iVar1;
}
