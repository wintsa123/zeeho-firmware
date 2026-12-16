// 功能：实现 DVDVR_IF_Get_TitleRecordDate：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DVDVR_IF_Get_TitleRecordDate
// 地址：0x15ec2
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVDVR_IF_Get_TitleRecordDate(undefined1 param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined1 local_a;
  undefined1 uStack_9;

  local_18 = 0;
  uStack_13 = (undefined1)
              ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 8);
  uStack_12 = (undefined2)
              ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4) >> 0x10);
  uStack_10 = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_e = (undefined2)
            ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x10);
  uStack_c = (undefined2)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_9 = (undefined1)
             ((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x18);
  local_1c = 0x5010;
  uStack_14 = param_1;
  local_a = param_3;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_2 = CONCAT22(uStack_10,uStack_12);
    param_2[1] = CONCAT22(uStack_c,local_e);
  }
  return local_18;
}
