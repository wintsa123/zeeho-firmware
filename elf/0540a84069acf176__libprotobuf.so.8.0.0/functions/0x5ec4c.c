// 功能：实现 UTF8GenericScanFastAscii：解析输入并执行相应处理流程；调用 google::protobuf::internal::UTF8GenericScanFastAscii、UTF8GenericScan，操作全局量 LAB_0005ec6e，根据条件分支处理，包含循环遍历。
// 名称：UTF8GenericScanFastAscii
// 地址：0x5ec4c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::UTF8GenericScanFastAscii(google::protobuf::internal::UTF8StateMachineObj
   const*, char const*, int, int*) */

int google::protobuf::internal::UTF8GenericScanFastAscii
              (UTF8StateMachineObj *param_1,char *param_2,int param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int local_2c [2];

  *param_4 = 0;
  if (param_3 == 0) {
    return 0xf1;
  }
  puVar3 = (uint *)(param_2 + param_3);
  puVar2 = (uint *)param_2;
LAB_0005ec6e:
  do {
    if (((uint)puVar2 & 7) == 0) {
      for (; (puVar2 < (uint *)((int)puVar3 + -7) && (((*puVar2 | puVar2[1]) & 0x80808080) == 0));
          puVar2 = puVar2 + 2) {
      }
      while ((puVar2 < puVar3 && (-1 < (int)((uint)(byte)*puVar2 << 0x18)))) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
    }
    else if ((puVar2 < puVar3) && (-1 < (char)(byte)*puVar2)) {
      puVar2 = (uint *)((int)puVar2 + 1);
      goto LAB_0005ec6e;
    }
    iVar1 = UTF8GenericScan(param_1,(char *)puVar2,param_3 - ((int)puVar2 - (int)param_2),local_2c);
    puVar2 = (uint *)((int)puVar2 + local_2c[0]);
    if (iVar1 != 0xfd) {
      *param_4 = (int)puVar2 - (int)param_2;
      return iVar1;
    }
  } while( true );
}
