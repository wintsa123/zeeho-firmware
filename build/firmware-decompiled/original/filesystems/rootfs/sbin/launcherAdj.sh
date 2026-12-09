#!/bin/sh

echo -1000 > /proc/$(pgrep -f Launcher)/oom_score_adj
