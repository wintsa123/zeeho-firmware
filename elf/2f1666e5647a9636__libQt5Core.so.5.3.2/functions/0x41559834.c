// 功能：实现 peek：查询、读取或获取所需数据；调用 QIODevice::peek，读写参数对象字段，返回处理结果。
// 名称：peek
// 地址：0x41559834
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::peek(char*, long long) */

void QIODevice::peek(char *param_1,longlong param_2)

{
  undefined4 in_r1;

                    /* WARNING: Could not recover jumptable at 0x41559842. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0xc))
            (*(int **)(param_1 + 4),in_r1,(int)param_2,(int)((ulonglong)param_2 >> 0x20));
  return;
}
