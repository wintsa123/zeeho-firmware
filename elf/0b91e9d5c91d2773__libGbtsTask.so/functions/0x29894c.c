// 功能：实现 CsrAmFindEndPointBySinkType：查询、读取或获取所需数据；包含循环遍历，读写参数对象字段。
// 名称：CsrAmFindEndPointBySinkType
// 地址：0x29894c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmFindEndPointBySinkType(undefined4 *param_1,undefined4 param_2,short param_3)

{
  short local_8;
  short local_6;

  while (((param_1 != (undefined4 *)0x0 &&
          (((local_8 = (short)param_2, local_6 = (short)((uint)param_2 >> 0x10),
            *(short *)(param_1 + 3) != local_8 ||
            ((*(short *)((int)param_1 + 0xe) != local_6 && (local_6 != -1)))) ||
           ((*(short *)(param_1 + 4) != param_3 && (param_3 != -1)))))) &&
         (((local_8 != *(short *)((int)param_1 + 0x12) ||
           ((*(short *)(param_1 + 5) != local_6 && (local_6 != -1)))) ||
          ((*(short *)((int)param_1 + 0x16) != param_3 && (param_3 != -1))))))) {
    param_1 = (undefined4 *)*param_1;
  }
  return;
}
