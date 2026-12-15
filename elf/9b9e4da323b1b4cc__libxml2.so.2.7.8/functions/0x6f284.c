// 功能：实现 xmlC14NExecute：解析输入并执行相应处理流程；调用 FUN_0006df28、FUN_0006e6fc、xmlOutputBufferFlush、FUN_0006e244、FUN_0006e13c，使用字符串 "executing c14n"，根据条件分支处理，读写参数对象字段。
// 名称：xmlC14NExecute
// 地址：0x6f284
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlC14NExecute(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                  int param_7)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  if ((param_7 == 0) || (param_1 == 0)) {
    pcVar1 = "executing c14n";
  }
  else {
    if (param_4 < 3) {
      if (*(int *)(param_7 + 0xc) == 0) {
        if (*(int *)(param_1 + 0x4c) == 1) {
          piVar2 = (int *)(*xmlMalloc)(0x2c);
          if (piVar2 == (int *)0x0) {
            FUN_0006df28("creating context");
          }
          else {
            uVar5 = 0;
            iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            piVar2[7] = 0;
            piVar2[8] = iVar4;
            piVar2[9] = iVar6;
            piVar2[10] = iVar7;
            piVar2[5] = 0;
            piVar2[6] = 1;
            *piVar2 = param_1;
            piVar2[3] = param_6;
            piVar2[1] = param_2;
            piVar2[2] = param_3;
            piVar2[4] = param_7;
            puVar3 = (undefined4 *)(*xmlMalloc)(0x18);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = uVar5;
              puVar3[1] = iVar4;
              puVar3[2] = iVar6;
              puVar3[3] = iVar7;
              puVar3[4] = uVar5;
              puVar3[5] = iVar4;
              piVar2[7] = (int)puVar3;
              piVar2[8] = param_4;
              if (param_4 == 1) {
                piVar2[9] = param_5;
              }
              if ((*(int *)(param_1 + 0xc) == 0) || (iVar4 = FUN_0006e6fc(piVar2), -1 < iVar4)) {
                iVar4 = xmlOutputBufferFlush(param_7);
                if (-1 < iVar4) {
                  FUN_0006e244(piVar2);
                  return iVar4;
                }
                pcVar1 = "flushing output buffer";
              }
              else {
                pcVar1 = "processing docs children list";
              }
              FUN_0006e13c(pcVar1);
              FUN_0006e244(piVar2);
              return -1;
            }
            FUN_0006df28("creating namespaces stack");
            piVar2[7] = 0;
            FUN_0006e0b8(piVar2,param_1,0x7a0,"xmlC14NNewCtx: xmlC14NVisibleNsStackCreate failed\n")
            ;
            FUN_0006e244(piVar2);
          }
        }
        else {
          FUN_0006e0b8(0,param_1,0x79f,"xmlC14NNewCtx: source document not in UTF8\n");
        }
        uVar5 = 0x79e;
        pcVar1 = "xmlC14NExecute: unable to create C14N context\n";
      }
      else {
        uVar5 = 0x79f;
        pcVar1 = "xmlC14NExecute: output buffer encoder != NULL but C14N requires UTF8 output\n";
      }
      FUN_0006e0b8(0,param_1,uVar5,pcVar1);
      return -1;
    }
    pcVar1 = "invalid mode for executing c14n";
  }
  FUN_0006dee8(pcVar1);
  return -1;
}
